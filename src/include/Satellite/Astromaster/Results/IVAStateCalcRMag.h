#pragma once
#include <string>
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量RMag
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcRMag : public IComponentInfo
{
public:
    IVAStateCalcRMag(const IVAStateCalcRMag&) = delete;
    IVAStateCalcRMag& operator=(const IVAStateCalcRMag&) = delete;

	IVAStateCalcRMag(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcRMag();

	//********************************************************************
	/// 设置坐标系
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCSName   坐标系，例:"CentralBody/Earth ICRF" 
	///										或 "Satellite/Satellite2 J2000"
	//********************************************************************
	void SetCoordSystemName(std::string strCSName);
	//********************************************************************
	/// 获得坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标系名称
	//********************************************************************
	std::string GetCoordSystemName();

private:
	CMCSSegment*      m_pcSegment;
	CAsStateCalc*     m_pcAsStateCalc;
};
