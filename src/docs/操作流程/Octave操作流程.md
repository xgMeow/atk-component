\page component_flow_octave Octave 操作流程

GNU Octave 没有专用的接口封装包，调用 ATK 的方式与 MATLAB 相同：用 .m 脚本加载 Java 封装包 ATKComponentJava.jar 与 ATKComponentJava.dll，再通过 Component 模式接口操作 ATK。两者能调用的接口完全一致，差别只在 Octave 的 Java 互操作写法——静态方法、枚举常量、构造器都要分别改用 javaMethod、java_get、javaObject。以下依次说明案例介绍、运行环境、操作步骤、案例实现、结果核对，以及从 MATLAB 脚本改写到 Octave 时的改写要点。

## 一、案例介绍

本案例实现半径为6700km的近地停泊轨道（LEO轨道）快速转移到半径为42164.197km的地球同步轨道（GEO轨道）的轨道机动规划设计。案例基于Component模式，通过GNU Octave运行.m脚本调Java封装包实现，与 \ref component_flow_MATLAB "MATLAB 操作流程" 是同一套案例代码，只在 Java 互操作写法上做了改写。

本案例依赖以下文件（均包含在 `IntegratingWithATK\component\Java`）：

- ATKComponentJava.jar，ATKComponent模式接口类封装包，提供Component模式下所有公用类对象与函数的接口封装；

- ATKComponentJava.dll，ATK Component模式Java接口动态库，提供Component模式的Java调用，并链接加载同目录的其他依赖动态库；Linux 下为对应的动态库文件；

- IAtkObject.dll,ATKVisualTerraPlugin.dll等，ATK Component模式依赖动态库，通过脚本GetAllDeps.bat(windows)或GetAllDeps.sh(linux)从ATK安装根目录复制获取，见操作步骤 2；

- AstroData 数据目录，ATK 仿真所需的星历与天文数据，见操作步骤 3。

- ATKComponentOctaveTest.m，Octave案例脚本，建议创建在 `IntegratingWithATK\component\Java`，具体内容参考下文案例实现里的代码。包含一个轨道快速转移案例的具体实现过程，该脚本由 Octave 解释运行。Octave 默认按 UTF-8 读取脚本，中文注释保存为 UTF-8 即可，不需要像 MATLAB 那样先转成 GBK；

- ATKComponentOctaveInit.m，Octave案例初始化脚本，建议创建在 `IntegratingWithATK\component\Java`，具体内容参考下文案例实现里的代码。包含添加java系统路径和java包jar，加载依赖库，以及枚举类型提前获取；

\image html java-deps-1.png "依赖文件"

## 二、运行环境

### Octave 需要带 Java 接口

Octave 调 ATK 封装包走的是 Octave 自带的 Java 接口，所用 Octave 发行版必须在编译时启用 Java 支持。在 Octave 命令窗口确认：

```octave
usejava ("jvm")   % 返回 1 表示当前会话有可用 JVM，返回 0 则无法调用 ATK 封装包
version -java     % 查看当前使用的 JVM 版本与位数
```

`usejava ("jvm")` 返回 0 时，需更换一个带 Java 支持的 Octave 发行版，或按发行版说明补齐 Java 支持，本文不再展开。

windows实测可行版本，Octave6.4.0，java11.0.5。

linux实测可行版本，Octave5.2.0，java11.0.11。

## 三、操作步骤

以下步骤均在同一工作目录中完成（下文称当前目录），本文以 `ATK安装根目录\IntegratingWithATK\component\Java` 作为该目录；命令中的 `ATK安装根目录` 需替换为实际安装路径。

### 1. 复制案例脚本

将参考案例文件 `ATK安装根目录/Help/Examples/08-二次开发案例/ATKComponentOctaveTest.m` 复制到当前目录。
将参考案例初始文件 `ATK安装根目录/Help/Examples/08-二次开发案例/ATKComponentOctaveInit.m` 复制到当前目录。

Windows（cmd）：

```bat
copy "ATK安装根目录\Help\Examples\08-二次开发案例\ATKComponentOctaveTest.m" .
copy "ATK安装根目录\Help\Examples\08-二次开发案例\ATKComponentOctaveInit.m" .
```

Linux：

```sh
cp "ATK安装根目录/Help/Examples/08-二次开发案例/ATKComponentOctaveTest.m" .
cp "ATK安装根目录/Help/Examples/08-二次开发案例/ATKComponentOctaveInit.m" .
```

### 2. 复制依赖库

Octave 与 MATLAB 共用同一套 Java 封装包，在 `ATK安装根目录\IntegratingWithATK\component` 目录中执行以下命令，将依赖库复制到当前目录。

Windows（cmd）：

```bat
.\GetAllDeps.bat "Java"
```

Linux：

```sh
sed -i 's/\r$//' GetAllDeps.sh && ./GetAllDeps.sh Java
```


### 3. 复制 AstroData

将 `ATK安装根目录/AstroData` 文件夹复制到当前目录。AstroData 为 ATK 仿真所需的星历与天文数据，缺失时无法正常创建场景与卫星对象。

Windows（cmd）：

```bat
xcopy "ATK安装根目录\AstroData" ".\AstroData" /e /i /y
```

Linux：

```sh
cp -r "ATK安装根目录/AstroData" .
```

### 4. 运行

在当前目录启动 Octave 并运行案例脚本。

Windows（cmd）：

```bat
octave --no-gui ATKComponentOctaveTest.m
```

Linux：

```sh
octave-cli ATKComponentOctaveTest.m
```

也可在 Octave 图形界面中把当前目录切到该目录后，直接执行脚本名 `ATKComponentOctaveTest`。脚本运行期间会输出数据报告路径，运行结束后场景会保存到 `Output` 目录。

## 四、案例实现

### 案例流程图

\image html java-case-flow-1.png "Octave案例流程图"

### 案例源码

```octave
%ATKComponentOctaveTest.m

% Octave调用初始化
ATKComponentOctaveInit

%获取根节点
pIAtkObjectRoot = javaObject('com.atk.component.IAtkObjectRoot')

%场景新建与属性设置
pIScenario = pIAtkObjectRoot.GetChildren().New(EATKObjectType.eScenario,'ATKComponentOctaveTest')
pIScenario.SetTimePeriod('5 Nov 2022 00:00:00.000', '6 Nov 2022 00:00:00.000');

%卫星新建
pISatellite = pIScenario.GetChildren().New(EATKObjectType.eSatellite,'Satellite1')

%设置二维属性轨迹显示时长
pIVeGfxLeadTrailData = pISatellite.GetGraphics().GetPassData().GetGroundTrack();
pIVeGfxLeadTrailData.SetTrailDataType(ELeadTrailData.eDataTime);
pIVeLeadTrailDataTime = pIVeGfxLeadTrailData.GetTrailData();
pIVeLeadTrailDataTime.SetTime(24*60*60);
pISatellite.SetPropagatorType(EVePropagatorType.ePropagatorAstromaster);
pIVADriverMCS = pISatellite.GetPropagator();
pIVAMCSSegmentCollection = pIVADriverMCS.GetMainSequence();

%机动规划添加段，新添加卫星会有默认初始段
pIVAMCSInitialState = pIVAMCSSegmentCollection.Item(0);
pIVAMCSPropagate = pIVAMCSSegmentCollection.Insert(EVASegmentType.eVASegmentTypePropagate, 'Propagate', '-');
pIVAMCSTargetSequence = pIVAMCSSegmentCollection.Insert(EVASegmentType.eVASegmentTypeTargetSequence, 'TargetSequence', '-');
pIVAMCSManeuver = pIVAMCSTargetSequence.GetSegments().Insert(EVASegmentType.eVASegmentTypeManeuver, 'Maneuver', '-');
pIVAMCSPropagate1 = pIVAMCSSegmentCollection.Insert(EVASegmentType.eVASegmentTypePropagate, 'Propagate', '-');
pIVAMCSTargetSequence1	= pIVAMCSSegmentCollection.Insert(EVASegmentType.eVASegmentTypeTargetSequence, 'TargetSequence1', '-');
pIVAMCSManeuver1 = pIVAMCSTargetSequence1.GetSegments().Insert(EVASegmentType.eVASegmentTypeManeuver, 'Maneuver', '-');
pIVAMCSPropagate2 = pIVAMCSSegmentCollection.Insert(EVASegmentType.eVASegmentTypePropagate, 'Propagate', '-');

%初始段属性设置
pIVAMCSInitialState.SetOrbitEpoch('5 Nov 2022 00:00:00.000');
pIVAMCSInitialState.SetElementType(EVAElementType.eVAElementTypeKeplerian);
pIVAElementKeplerian = pIVAMCSInitialState.GetElement();
pIVAElementKeplerian.SetSemiMajorAxis(6700000);
pIVAElementKeplerian.SetEccentricity(0);
pIVAElementKeplerian.SetInclination(0);
pIVAElementKeplerian.SetRAAN(0);
pIVAElementKeplerian.SetArgOfPeriapsis(0);
pIVAElementKeplerian.SetTrueAnomaly(0);

%第一个预报段属性设置
pIVAStoppingConditionElement = pIVAMCSPropagate.GetStoppingConditions().Add('Duration');
pIVAStoppingCondition = pIVAStoppingConditionElement.GetProperties();
pIVAStoppingCondition.SetTrip(7200);
pIVAStoppingCondition.SetTolerance(0.0001);

%第一个瞄准段中机动段属性设置
pIVAMCSManeuver.SetManeuverType(EVAManeuverType.eVAManeuverTypeImpulsive);
pIVAManeuverImpulsive = pIVAMCSManeuver.GetManeuver();
pIVAAttitudeControlImpulsiveThrustVector = pIVAManeuverImpulsive.GetAttitudeControl();
pIVAAttitudeControlImpulsiveThrustVector.SetThrustAxesName('Satellite/Satellite1 VNC(Earth)');
pIVAMCSManeuver.EnableControlParameter(EVAControlManeuver.eVAControlManeuverImpulsiveCartesianX);
pIVAMCSManeuver.GetResults().Add('Radius_Of_Apoapsis');

%第一个瞄准段添添加属性页
pIVAProfileDifferentialCorrector = pIVAMCSTargetSequence.GetProfiles().Add('Differential Corrector');
pIVADCControl = pIVAProfileDifferentialCorrector.GetControlParameters().GetControlByPaths('Maneuver', 'ImpulseX');
pIVADCResult = pIVAProfileDifferentialCorrector.GetResults().GetResultByPaths('Maneuver', 'StateCalcRadiusOfApoapsis');

%属性页中控制变量属性设置
pIVADCControl.SetEnable(true);
pIVADCControl.SetMaxStep(100);
pIVADCControl.SetCorrection(2781.50365947627);
pIVADCControl.SetPerturbation(0.1);
pIVADCControl.SetScalingValue(1);

%属性页中约束条件属性设置
pIVADCResult.SetEnable(true);
pIVADCResult.SetDesiredValue(84328394);
pIVADCResult.SetScalingValue(1);
pIVADCResult.SetTolerance(0.1);
pIVADCResult.SetWeight(1);

%第二个预报段属性设置
pIVAStoppingConditionElement1 = pIVAMCSPropagate1.GetStoppingConditions().Add('RMagnitude');
pIVAStoppingCondition1 = pIVAStoppingConditionElement1.GetProperties();
pIVAStoppingCondition1.SetTrip(42164197);
pIVAStoppingCondition1.SetTolerance(1e-6);
pIVAStoppingCondition1.SetRepeatCount(1);
pIVAStoppingCondition1.SetCriterion(EVACriterion.eVACriterionCrossEither);

%第二个瞄准段中机动段属性设置
pIVAMCSManeuver1.SetManeuverType(EVAManeuverType.eVAManeuverTypeImpulsive);
pIVAManeuverImpulsive1 = pIVAMCSManeuver1.GetManeuver();
pIVAAttitudeControlImpulsiveThrustVector1 = pIVAManeuverImpulsive1.GetAttitudeControl();
pIVAAttitudeControlImpulsiveThrustVector1.SetThrustAxesName('Satellite/Satellite1 VNC(Earth)');
pIVAMCSManeuver1.EnableControlParameter(EVAControlManeuver.eVAControlManeuverImpulsiveCartesianX);
pIVAMCSManeuver1.EnableControlParameter(EVAControlManeuver.eVAControlManeuverImpulsiveCartesianZ);
pIVAMCSManeuver1.GetResults().Add('Eccentricity');
pIVAMCSManeuver1.GetResults().Add('Cosine_of_Vertical_FPA');

%第二个瞄准段添加属性页
pIVAProfileDifferentialCorrector1 = pIVAMCSTargetSequence1.GetProfiles().Add('Differential Corrector');

%属性页中控制变量属性设置
pIVADCControl1 = pIVAProfileDifferentialCorrector1.GetControlParameters().Item(0);
pIVADCControl1.SetEnable(true);
pIVADCControl1.SetMaxStep(300);
pIVADCControl1.SetCorrection(-1581.97670664023);
pIVADCControl1.SetPerturbation(0.1);
pIVADCControl1.SetScalingValue(1);
pIVADCControl2 = pIVAProfileDifferentialCorrector1.GetControlParameters().Item(1);
pIVADCControl2.SetEnable(true);
pIVADCControl2.SetMaxStep(300);
pIVADCControl2.SetCorrection(-2771.82057041661);
pIVADCControl2.SetPerturbation(0.1);
pIVADCControl2.SetScalingValue(1);

%属性页中约束条件属性设置
pIVADCResult1 = pIVAProfileDifferentialCorrector1.GetResults().Item(0);
pIVADCResult1.SetEnable(true);
pIVADCResult1.SetDesiredValue(0);
pIVADCResult1.SetScalingValue(1);
pIVADCResult1.SetTolerance(0.1);
pIVADCResult1.SetWeight(1);
pIVADCResult2 = pIVAProfileDifferentialCorrector1.GetResults().Item(1);
pIVADCResult2.SetEnable(true);
pIVADCResult2.SetDesiredValue(0);
pIVADCResult2.SetScalingValue(1);
pIVADCResult2.SetTolerance(0.1);
pIVADCResult2.SetWeight(1);

%第三个预报段属性设置
pIVAStoppingConditionElement2 = pIVAMCSPropagate2.GetStoppingConditions().Add('Duration');
pIVAStoppingCondition2 = pIVAStoppingConditionElement2.GetProperties();
pIVAStoppingCondition2.SetTrip(86400);
pIVAStoppingCondition2.SetTolerance(0.0001);

%机动规划运行
pIVADriverMCS.RunMCS();
pIVADriverMCS.ApplyAllProfileChanges();

%生成数据到文仿
strReportFilePath = pIAtkObjectRoot.OutputDataReport(pISatellite, 'J2000 Position Velocity', '5 Nov 2022 00:00:00.000', '6 Nov 2022 00:00:00.000')

%仿真运行
pIAtkObjectRoot.GetAnimation().PlayForward();

%保存场景
pIAtkObjectRoot.SaveScenario();

%关闭场景
pIAtkObjectRoot.CloseScenario();
```


```octave
%ATKComponentOctaveInit.m

%添加java系统路径和java包jar，加载依赖库
if(ispc())
    jarPath = [pwd,'\ATKComponentJava.jar']
elseif(isunix())
    jarPath = [pwd,'/ATKComponentJava.jar']
end
if ~any(strcmp(jarPath,javaclasspath()))
    javaaddpath(jarPath)
    javaMethod('loadLibrary', 'ATKLibraryLoader');
end

%获取公用接口模块
pATKComponentJavaModule= javaObject('com.atk.component.ATKComponentJavaModule')
pATKComponentJavaModule.SetSaveFileBasePath(pwd);
pATKComponentJavaModule.SetCallCodeType('Octave');

%枚举类型提前获取
EATKObjectType.eRoot = java_get('com.atk.component.EATKObjectType','eRoot');
EATKObjectType.eSatellite = java_get('com.atk.component.EATKObjectType','eSatellite');
EATKObjectType.eScenario = java_get('com.atk.component.EATKObjectType','eScenario');
%其他类型省略...
```


### MATLAB 与 Octave 的写法差异

Octave 的 Java 接口只支持对象方法用点号调用，静态成员、构造器、枚举常量都要走函数形式，这是从 MATLAB 脚本改写时的主要工作量。逐条对照如下：

| 用途 | MATLAB 写法 | Octave 写法 |
| --- | --- | --- |
| 新建 Java 对象 | `p = IAtkObjectRoot();` | `p = javaObject ("com.atk.component.IAtkObjectRoot");` |
| 调用静态方法 | `ATKComponentJavaModule.SetSaveFileBasePath (pwd);` | `javaMethod ("SetSaveFileBasePath", "com.atk.component.ATKComponentJavaModule", pwd);` |
| 取枚举常量 | `EATKObjectType.eScenario` | `java_get ("com.atk.component.EATKObjectType", "eScenario");` |
| 导入包 | `import com.atk.component.*;` | 不支持，类名一律写全限定名 |
| 调用对象方法 | `p.GetChildren ()` | `p.GetChildren ()`（相同） |
| 字符串拼接 | `"StateCalc" + 'RadiusOfApoapsis'` | 用完整字符串 `"StateCalcRadiusOfApoapsis"`，Octave 的 `+` 不做字符串拼接 |
| 脚本编码 | 需 GBK | UTF-8 |

改写时还需注意：

- 整型参数：Java 侧声明为 `int` 的参数（如集合下标 `Item (...)`、`SetRepeatCount (...)`）用 `int32 (...)` 包装后传入。

- 逻辑参数：`SetEnable (true)` 传入的是 Octave 的 logical 值；若报签名不匹配，可改传 `javaObject ("java.lang.Boolean", true)`。

- 对象比较：Octave 的 `==` 不能直接比较两个 Java 对象，判断枚举或类型是否相同时用 `javaMethod ("equals", a, b)`。

- 返回值：Java 的 `String` 返回值会自动转成 Octave 的 char，`printf`、`disp` 可直接输出；`String[]` 之类的数组返回值不会自动转换，需用 `char (...)` 逐个取值。

### 常见报错与处理

| 现象 | 原因 | 处理 |
| --- | --- | --- |
| `no method ... matching signature` | 参数类型不匹配（整型、逻辑值，或重载方法选错） | 按上面的规则补 `int32 (...)`，或改传 `javaObject ("java.lang.Boolean", true)` |
| `usejava ("jvm")` 返回 0 | Octave 发行版未启用 Java 接口，或 JDK 位数与 Octave 不一致 | 换带 Java 支持的发行版；`JAVA_HOME` 指向与 Octave 同位数的 JDK |
| `ClassNotFoundException: com.atk.component.*` | `ATKComponentJava.jar` 未加入类路径 | `javaaddpath` 传绝对路径，再用 `javaclasspath ("-all")` 确认 |
| `UnsatisfiedLinkError: no ATKComponentJava in java.library.path` | 动态库不在搜索路径内，或同目录的依赖库缺失 | 从封装包与依赖库所在目录启动 Octave；必要时显式加载：`javaMethod ("load", "java.lang.System", fullfile (pwd, "ATKComponentJava.dll"))` |

## 五、案例结果

成功运行Octave案例脚本ATKComponentOctaveTest.m之后，Octave命令窗口会输出数据报告目录，并生成卫星数据报告“J2000 Position Velocity.txt”以及轨道快速转移想定文件“FastTransfer.xml”。以上文件均存放在输出目录Output。

\image html result-2.png "生成的想定与数据报告"

打开ATK检查生成的想定文件，选择轨道快速转移想定文件“FastTransfer.xml”，点击“开始”按钮运行动画，拉动下方时间轴查看二维视图下的轨迹效果。

\image html result-3.png "ATK二维视图下的轨道快速转移效果图"

点击ATK“三维视图”按钮切换至三维视图，查看三维效果。

\image html result-4.png "ATK三维视图下的轨道快速转移效果图"

