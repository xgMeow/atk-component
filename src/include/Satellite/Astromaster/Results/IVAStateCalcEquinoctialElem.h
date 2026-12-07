#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量EquinoctialElem
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcEquinoctialElem : public IComponentInfo
{
public:
    IVAStateCalcEquinoctialElem(const IVAStateCalcEquinoctialElem&) = delete;
    IVAStateCalcEquinoctialElem& operator=(const IVAStateCalcEquinoctialElem&) = delete;

	IVAStateCalcEquinoctialElem(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcEquinoctialElem();

	//********************************************************************
	/// 设置中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCSName   中心天体名称，例：Earth，Moon，Mars
	//********************************************************************
	void SetCoordSystemName(std::string strCSName);
	//********************************************************************
	/// 获得中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	中心天体名称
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
