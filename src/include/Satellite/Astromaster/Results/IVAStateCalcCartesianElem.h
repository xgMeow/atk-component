#pragma once
#include <string>
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量CartesianElem
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcCartesianElem : public IComponentInfo
{
public:
    IVAStateCalcCartesianElem(const IVAStateCalcCartesianElem&) = delete;
    IVAStateCalcCartesianElem& operator=(const IVAStateCalcCartesianElem&) = delete;

	IVAStateCalcCartesianElem(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcCartesianElem();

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
