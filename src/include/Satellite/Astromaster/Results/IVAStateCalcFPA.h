#pragma once
#include <string>
#include "../IComponentInfo.h"
class CAsStateCalc;
class CSatellite;

///
/// 计算量FPA
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcFPA : public IComponentInfo
{
public:
    IVAStateCalcFPA(const IVAStateCalcFPA&) = delete;
    IVAStateCalcFPA& operator=(const IVAStateCalcFPA&) = delete;

	IVAStateCalcFPA(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcFPA();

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
	//CSatellite*       m_pSate;
	CMCSSegment*      m_pcSegment;
	CAsStateCalc*     m_pcAsStateCalc;

};
