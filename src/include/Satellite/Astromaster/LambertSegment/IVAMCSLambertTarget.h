#pragma once
#include "../IVAMCSSegment.h"
#include "../../../ICEnum.h"
class CObjManage;
class CSatellite;
class CMCSLambertTarget;
class IVALambertState;
class IVAStoppingConditionCollection;
class IVAPropagator;

///
/// 兰勃特段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSLambertTarget : public IVAMCSSegment
{
public:
    IVAMCSLambertTarget(const IVAMCSLambertTarget&) = delete;
    IVAMCSLambertTarget& operator=(const IVAMCSLambertTarget&) = delete;

	IVAMCSLambertTarget(CSatellite* pSate, CMCSLambertTarget* pcLambertTarget, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSLambertTarget();

	//********************************************************************
	/// 移除控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void DisableControlParameter(EVAControlLambert eParam);

	//********************************************************************
	/// 添加控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void EnableControlParameter(EVAControlLambert eParam);

	//********************************************************************
	/// 查看控制变量是否添加
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	/// @return	true-控制变量已添加
	//********************************************************************
	bool IsControlParameterEnabled(EVAControlLambert eParam);

	//********************************************************************
	/// 设置算法参数牛顿迭代次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nNewtonMax  牛顿迭代次数
	//********************************************************************
	void SetNewtonMax(int nNewtonMax);
	//********************************************************************
	/// 获得算法参数牛顿迭代次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	牛顿迭代次数
	//********************************************************************
	int GetNewtonMax();

	//********************************************************************
	/// 设置算法参数同伦迭代次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nHomtopMax  同伦迭代次数
	//********************************************************************
	void SetHomtopMax(int nHomtopMax);
	//********************************************************************
	/// 获得算法参数同伦迭代次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	同伦迭代次数
	//********************************************************************
	int GetHomtopMax();

	//********************************************************************
	/// 设置算法参数瞄准位置误差
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dIterPosErr  瞄准位置误差，默认单位m
	//********************************************************************
	void SetIterPosErr(double dIterPosErr);
	//********************************************************************
	/// 获得算法参数瞄准位置误差
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	瞄准位置误差
	//********************************************************************
	double GetIterPosErr();

	//********************************************************************
	/// 设置算法参数是否最小近拱点高度
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bUsePeriJudge  是否最小近拱点高度
	//********************************************************************
	void SetUsePeriJudge(bool bUsePeriJudge);
	//********************************************************************
	/// 获得算法参数是否最小近拱点高度
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	是否最小近拱点高度
	//********************************************************************
	bool GetUsePeriJudge();

	//********************************************************************
	/// 设置算法参数近拱点高度
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dPeriHeight  近拱点高度，默认单位m
	//********************************************************************
	void SetPeriHeight(double dPeriHeight);
	//********************************************************************
	/// 获得算法参数近拱点高度
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	近拱点高度
	//********************************************************************
	double GetPeriHeight();

	//********************************************************************
	/// 设置算法参数是否单脉冲
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bIsOnedv  是否单脉冲
	//********************************************************************
	void SetIsOnedv(bool bIsOnedv);
	//********************************************************************
	/// 获得算法参数是否单脉冲
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	是否单脉冲
	//********************************************************************
	bool GetIsOnedv();

	//********************************************************************
	/// 设置算法参数是否摄动迭代
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bIsPerturb  是否摄动迭代
	//********************************************************************
	void SetIsPerturb(bool bIsPerturb);
	//********************************************************************
	/// 获得算法参数是否摄动迭代
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	是否摄动迭代
	//********************************************************************
	bool GetIsPerturb();

	//********************************************************************
	/// 设置算法参数是否限制为椭圆轨道
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bIsElliptical  是否限制为椭圆轨道
	//********************************************************************
	void SetIsElliptical(bool bIsElliptical);
	//********************************************************************
	/// 获得算法参数是否限制为椭圆轨道
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	是否限制为椭圆轨道
	//********************************************************************
	bool GetIsElliptical();

	//********************************************************************
	/// 设置坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCoordSysName 例如"CentralBody/Earth J2000"
	//********************************************************************
	void SetCoordSystemName(std::string strCoordSysName);
	//********************************************************************
	/// 获得坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	例如"CentralBody/Earth J2000"
	//********************************************************************
	std::string GetCoordSystemName();

	//********************************************************************
	/// 设置坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eCoordType 
	//********************************************************************
	void SetCoordType(EVAElementType eCoordType);
	//********************************************************************
	/// 获得坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标类型
	//********************************************************************
	EVAElementType GetCoordType();

	//********************************************************************
	/// 获得段坐标参数属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	段坐标参数属性指针
	//********************************************************************
	IVALambertState* GetLambertState();

	//********************************************************************
	/// 获得停止条件属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件指针
	//********************************************************************
	IVAStoppingConditionCollection* GetStoppingConditions();

	//********************************************************************
	/// 获得轨道预报属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	轨道预报属性指针
	//********************************************************************
	IVAPropagator* GetPropagator();

	//********************************************************************
	/// 获得控制变量是否可得
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return 控制变量是否可得
	//********************************************************************
	bool GetControlParametersAvailable();


private:
	CObjManage*                         m_IAsGObjManage;
	CSatellite*                         m_pSate;
	CMCSLambertTarget*                  m_pcLambertTarget;

	IVALambertState*                    m_LambertState;    //段坐标参数属性
	IVAStoppingConditionCollection*     m_StoppingConditions;   //停止条件属性
	IVAPropagator*                      m_Propagator;           //轨道预报属性指针

	std::string eTypeToStrName(EVAControlLambert eParam);

};

