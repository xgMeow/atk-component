#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量TrueLon
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcTrueLon : public IComponentInfo
{
public:
    IVAStateCalcTrueLon(const IVAStateCalcTrueLon&) = delete;
    IVAStateCalcTrueLon& operator=(const IVAStateCalcTrueLon&) = delete;

	IVAStateCalcTrueLon(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcTrueLon();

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
	EVACalcObjectElem GetElementType() { return m_ElementType; }

private:
	CMCSSegment*          m_pcSegment;
	CAsStateCalc*         m_pcAsStateCalc;

	EVACalcObjectElem     m_ElementType;

};
