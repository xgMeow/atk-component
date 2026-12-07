#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量AltOfPeriapsis
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcAltOfPeriapsis : public IComponentInfo
{
public:
    IVAStateCalcAltOfPeriapsis(const IVAStateCalcAltOfPeriapsis&) = delete;
    IVAStateCalcAltOfPeriapsis& operator=(const IVAStateCalcAltOfPeriapsis&) = delete;

	IVAStateCalcAltOfPeriapsis(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcAltOfPeriapsis();

	//********************************************************************
	/// 设置中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName   中心天体名称，例:Earth，Moon，Mars
	//********************************************************************
	void SetCentralBodyName(std::string strCBName);
	//********************************************************************
	/// 获得中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	中心天体名称
	//********************************************************************
	std::string GetCentralBodyName();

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
