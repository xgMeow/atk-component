#pragma once
#include <string>
#include "../../../IAtkObj.h"
class CObjManage;
class CMCSSegment;
class CMCSManeuver;
class IVAMCSSegment;
class IVAStoppingConditionCollection;

///
/// 机动段有限推力轨道预报高级设置
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAManeuverFinitePropagator
{
public:
    IVAManeuverFinitePropagator(const IVAManeuverFinitePropagator&) = delete;
    IVAManeuverFinitePropagator& operator=(const IVAManeuverFinitePropagator&) = delete;

	IVAManeuverFinitePropagator(CMCSSegment* pcSegment, IVAMCSSegment* pIVAMCSSegment, CObjManage* IAsGObjManage);
	~IVAManeuverFinitePropagator();

	//********************************************************************
	/// 设置轨道预报中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strPropagatorName   轨道预报中心天体名称
	//********************************************************************
	void SetPropagatorName(std::string strPropagatorName);
	//********************************************************************
	/// 获得轨道预报中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	轨道预报中心天体名称
	//********************************************************************
	std::string GetPropagatorName();

	//********************************************************************
	/// 设置引力场模型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strGravModel   引力场模型
	//********************************************************************
	void SetGravModel(std::string strGravModel);
	//********************************************************************
	/// 获得引力场模型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	引力场模型
	//********************************************************************
	std::string GetGravModel();

	//********************************************************************
	/// 设置引力场次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nMaxOrder   引力场次数
	//********************************************************************
	void SetMaxOrder(int nMaxOrder);
	//********************************************************************
	/// 获得引力场次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	引力场次数
	//********************************************************************
	int GetMaxOrder();

	//********************************************************************
	/// 设置引力场阶数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nMaxDegree  引力场阶数
	//********************************************************************
	void SetMaxDegree(int nMaxDegree);
	//********************************************************************
	/// 获得引力场阶数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	引力场阶数
	//********************************************************************
	int GetMaxDegree();

	//********************************************************************
	/// 设置大气阻力摄动使用情况
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bUseDrag   大气阻力摄动使用情况
	//********************************************************************
	void SetUseDrag(bool bUseDrag);
	//********************************************************************
	/// 获得大气阻力摄动使用情况
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	大气阻力摄动使用情况
	//********************************************************************
	bool GetUseDrag();

	//********************************************************************
	/// 设置大气阻力摄动大气模型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strAtmModel   大气阻力摄动大气模型
	//********************************************************************
	void SetAtmModel(std::string strAtmModel);
	//********************************************************************
	/// 获得大气阻力摄动大气模型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	大气阻力摄动大气模型
	//********************************************************************
	std::string GetAtmModel();

	//********************************************************************
	/// 设置太阳辐射通量/地磁指数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bUseFluxGeoFile   太阳辐射通量/地磁指数
	//********************************************************************
	void SetUseFluxGeoFile(bool bUseFluxGeoFile);
	//********************************************************************
	/// 获得太阳辐射通量/地磁指数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	太阳辐射通量/地磁指数
	//********************************************************************
	bool GetUseFluxGeoFile();

	//********************************************************************
	/// 设置每日F10.7
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nDailyF10p7   每日F10.7
	//********************************************************************
	void SetDailyF10p7(double nDailyF10p7);
	//********************************************************************
	/// 获得每日F10.7
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	每日F10.7
	//********************************************************************
	double GetDailyF10p7();

	//********************************************************************
	/// 设置平均F10.7
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nF10p7   平均F10.7
	//********************************************************************
	void SetF10p7(double nF10p7);
	//********************************************************************
	/// 获得平均F10.7
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	平均F10.7
	//********************************************************************
	double GetF10p7();

	//********************************************************************
	/// 设置地磁指数Ap
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	nAp   地磁指数Ap
	//********************************************************************
	void SetAp(double nAp);
	//********************************************************************
	/// 获得地磁指数Ap
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	地磁指数Ap
	//********************************************************************
	double GetAp();

	//********************************************************************
	/// 设置太阳光压摄动
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bUseSRP   太阳光压摄动
	//********************************************************************
	void SetUseSRP(bool bUseSRP);
	//********************************************************************
	/// 获得太阳光压摄动
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	太阳光压摄动
	//********************************************************************
	bool GetUseSRP();

	//********************************************************************
	/// 设置三体摄动 天体使用情况
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @param[in]	bUseGravity   三体摄动 天体使用情况
	//********************************************************************
	void SetUseTBGravity(std::string strCBName, bool bUseGravity);
	//********************************************************************
	/// 获得三体摄动 天体使用情况
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @return	三体摄动 天体使用情况
	//********************************************************************
	bool GetUseTBGravity(std::string strCBName);

	//********************************************************************
	/// 设置三体摄动类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @param[in]	nGravType   三体摄动类型
	//********************************************************************
	void SetTBGravType(std::string strCBName, int nGravType);
	//********************************************************************
	/// 获得三体摄动类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @return	三体摄动类型
	//********************************************************************
	int GetTBGravType(std::string strCBName);

	//********************************************************************
	/// 设置三体摄动模式
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @param[in]	strGravModel   三体摄动模式
	//********************************************************************
	void SetTBGravModel(std::string strCBName, std::string strGravModel);
	//********************************************************************
	/// 获得三体摄动类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @return	三体摄动类型
	//********************************************************************
	std::string GetTBGravModel(std::string strCBName);

	//********************************************************************
	/// 设置三体摄动阶数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @param[in]	nGravDegree   三体摄动阶数
	//********************************************************************
	void SetTBGravDegree(std::string strCBName, int nGravDegree);
	//********************************************************************
	/// 获得三体摄动阶数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @return	三体摄动阶数
	//********************************************************************
	int GetTBGravDegree(std::string strCBName);

	//********************************************************************
	/// 设置三体摄动次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @param[in]	nGravOrder   三体摄动次数
	//********************************************************************
	void SetTBGravOrder(std::string strCBName, int nGravOrder);
	//********************************************************************
	/// 获得三体摄动次数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @return	三体摄动次数
	//********************************************************************
	int GetTBGravOrder(std::string strCBName);

	//********************************************************************
	/// 设置三体摄动引力常数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @param[in]	nGravValue   引力常数
	//********************************************************************
	void SetTBGravValue(std::string strCBName, double nGravValue);
	//********************************************************************
	/// 获得三体摄动引力常数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName          三体摄动 三体名称
	/// @return	三体摄动引力常数
	//********************************************************************
	double GetTBGravValue(std::string strCBName);

	//********************************************************************
	/// 获得停止条件属性操作指针
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件属性操作指针
	//********************************************************************
	IVAStoppingConditionCollection* GetStoppingConditions();

private:
	CMCSManeuver*                       m_pcManeuver;
	IVAMCSSegment*                      m_pIVAMCSSegment;
	CObjManage*                         m_IAsGObjManage;

	IVAStoppingConditionCollection*     m_StoppingConditions;   //预报停止条件

	int GetTBGravityID(std::string strThirdBody);

};
