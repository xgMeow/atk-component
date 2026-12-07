#pragma once
#include "../IVAMCSSegment.h"
class CObjManage;
class CSatellite;
class CMCSHold;
class IVAStoppingConditionCollection;

///
/// 保持段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSHold : public IVAMCSSegment
{
public:
    IVAMCSHold(const IVAMCSHold&) = delete;
    IVAMCSHold& operator=(const IVAMCSHold&) = delete;

	IVAMCSHold(CSatellite* pSate, CMCSHold* pcHold, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSHold();

	//********************************************************************
	/// 设置步长
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dStepSize  步长，默认单位Sec
	//********************************************************************
	void SetStepSize(double dStepSize);
	//********************************************************************
	/// 获得步长
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	步长，默认单位Sec
	//********************************************************************
	double GetStepSize();

	//********************************************************************
	/// 设置最大预报时间
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dPropTime  预报时间，默认单位Sec
	//********************************************************************
	void SetMaxPropagationTime(double dPropTime);
	//********************************************************************
	/// 获得最大预报时间
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	预报时间，默认单位Sec
	//********************************************************************
	double GetMaxPropagationTime();

	//********************************************************************
	/// 设置保持段坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strHoldFrameName  保持段坐标系名称，例:"CentralBody/Earth ICRF" 
	///										或 "Satellite/Satellite2 J2000"
	//********************************************************************
	void SetHoldFrameName(std::string strHoldFrameName);
	//********************************************************************
	/// 获得保持段坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	保持段坐标系名称
	//********************************************************************
	std::string GetHoldFrameName();

	//********************************************************************
	/// 获得停止条件属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件指针
	//********************************************************************
	IVAStoppingConditionCollection* GetStoppingConditions();

private:
	CObjManage*                         m_IAsGObjManage;
	CMCSHold*                           m_pcHold;

	IVAStoppingConditionCollection*     m_StoppingConditions;   //停止条件属性

};
