#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量ArgOfPeriapsis
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcArgOfPeriapsis : public IComponentInfo
{
public:
    IVAStateCalcArgOfPeriapsis(const IVAStateCalcArgOfPeriapsis&) = delete;
    IVAStateCalcArgOfPeriapsis& operator=(const IVAStateCalcArgOfPeriapsis&) = delete;

	IVAStateCalcArgOfPeriapsis(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcArgOfPeriapsis();

	//********************************************************************
	/// 设置坐标系
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCSName   坐标系，例:"CentralBody/Earth ICRF" 
	///										或 "Satellite/Satellite2 J2000"
	//********************************************************************
	void SetCoordSystemName(std::string strCSName);
	//********************************************************************
	/// 获得坐标系
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标系
	//********************************************************************
	std::string GetCoordSystemName();

	//********************************************************************
	/// 设置名称相同计算量的类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eElementType   名称相同计算量的类型
	//********************************************************************
	void SetElementType(EVACalcObjectElem eElementType);
	//********************************************************************
	/// 获得名称相同计算量的类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	名称相同计算量的类型
	//********************************************************************
	EVACalcObjectElem GetElementType();

private:
	CMCSSegment*          m_pcSegment;
	CAsStateCalc*         m_pcAsStateCalc;

	EVACalcObjectElem     m_ElementType;

};
