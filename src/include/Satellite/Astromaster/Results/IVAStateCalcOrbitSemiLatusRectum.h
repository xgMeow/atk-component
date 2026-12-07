#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量OrbitSemiLatusRectum
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcOrbitSemiLatusRectum : public IComponentInfo
{
public:
    IVAStateCalcOrbitSemiLatusRectum(const IVAStateCalcOrbitSemiLatusRectum&) = delete;
    IVAStateCalcOrbitSemiLatusRectum& operator=(const IVAStateCalcOrbitSemiLatusRectum&) = delete;

	IVAStateCalcOrbitSemiLatusRectum(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcOrbitSemiLatusRectum();

	//********************************************************************
	/// 设置中心天体名称
	/// @author	Dong Min
	/// @date	2023-12-11
	/// @param[in]	strCBName   中心天体名称，例：Earth，Moon，Mars
	//********************************************************************
	void SetCentralBodyName(std::string strCBName);
	//********************************************************************
	/// 获得中心天体名称
	/// @author	Dong Min
	/// @date	2023-12-11
	/// @return	中心天体名称
	//********************************************************************
	std::string GetCentralBodyName();

	//********************************************************************
	/// 设置名称相同计算量的类型
	/// @author	Dong Min
	/// @date	2023-12-11
	/// @param[in]	eElementType   名称相同计算量的类型
	//********************************************************************
	void SetElementType(EVACalcObjectElem eElementType);
	//********************************************************************
	/// 获得名称相同计算量的类型
	/// @author	Dong Min
	/// @date	2023-12-11
	/// @return	名称相同计算量的类型
	//********************************************************************
	EVACalcObjectElem GetElementType() { return m_ElementType; }

private:
	CMCSSegment*          m_pcSegment;
	CAsStateCalc*         m_pcAsStateCalc;

	EVACalcObjectElem     m_ElementType;

};
