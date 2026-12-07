#pragma once
#include <string>
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量CosOfVerticalFPA
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcCosOfVerticalFPA : public IComponentInfo
{
public:
    IVAStateCalcCosOfVerticalFPA(const IVAStateCalcCosOfVerticalFPA&) = delete;
    IVAStateCalcCosOfVerticalFPA& operator=(const IVAStateCalcCosOfVerticalFPA&) = delete;

	IVAStateCalcCosOfVerticalFPA(CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVAStateCalcCosOfVerticalFPA();

	//********************************************************************
	/// 设置中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName   中心天体名称，例：Earth，Moon，Mars
	//********************************************************************
	void SetCentralBodyName(std::string strCBName);
	//********************************************************************
	/// 获得中心天体名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	中心天体名称
	//********************************************************************
	std::string GetCentralBodyName();

private:
	CMCSSegment*      m_pcSegment;
	CAsStateCalc*     m_pcAsStateCalc;
};
