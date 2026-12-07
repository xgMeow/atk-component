#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CSatellite;
class CAsStateCalc;

///
/// 计算量SegStateCalcDifference
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcSegStateCalcDifference : public IComponentInfo
{
public:
    IVAStateCalcSegStateCalcDifference(const IVAStateCalcSegStateCalcDifference&) = delete;
    IVAStateCalcSegStateCalcDifference& operator=(const IVAStateCalcSegStateCalcDifference&) = delete;

	IVAStateCalcSegStateCalcDifference(CSatellite* pSate, CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcSegStateCalcDifference();

	//********************************************************************
	/// 设置段对象
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strOtherSegmentName   段对象名称，例：Target_Sequence.Maneuver
	//********************************************************************
	void SetOtherSegmentName(std::string strOtherSegmentName);
	//********************************************************************
	/// 获得段对象
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	段对象名称
	//********************************************************************
	std::string GetOtherSegmentName();

	//********************************************************************
	/// 设置计算量段采用状态
	/// @author	Dong Min
	/// @date	2023-12-11
	/// @param[in]	eType   段采用状态
	//********************************************************************
	void SetSegmentStateToUse(EVASegmentState eType);
	//********************************************************************
	/// 获得计算量段采用状态
	/// @author	Dong Min
	/// @date	2023-12-11
	/// @return	段采用状态
	//********************************************************************
	EVASegmentState GetSegmentStateToUse();

private:
	CSatellite*       m_pSate;
	CMCSSegment*      m_pcSegment;
	CAsStateCalc*     m_pcAsStateCalc;
};
