#pragma once
#include <string>
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CObjManage;
class CSatellite;
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量DeltaDec
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStateCalcDeltaFromMaster : public IComponentInfo
{
public:
    IVAStateCalcDeltaFromMaster(const IVAStateCalcDeltaFromMaster&) = delete;
    IVAStateCalcDeltaFromMaster& operator=(const IVAStateCalcDeltaFromMaster&) = delete;

	IVAStateCalcDeltaFromMaster(CSatellite* pSate, CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc, CObjManage* IAsGObjManage);
	~IVAStateCalcDeltaFromMaster();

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
	/// 设置参考航天器
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strReference   参考航天器名称
	//********************************************************************
	void SetReference(std::string strReference);
	//********************************************************************
	/// 获得参考航天器名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	参考航天器名称
	//********************************************************************
	std::string GetReference();

private:
	CObjManage*       m_IAsGObjManage;
	CSatellite*       m_pSate;
	CMCSSegment*      m_pcSegment;
	CAsStateCalc*     m_pcAsStateCalc;
};
