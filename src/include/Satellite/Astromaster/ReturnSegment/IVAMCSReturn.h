#pragma once
#include "../../../ICEnum.h"
#include "../IVAMCSSegment.h"
class CObjManage;
class CSatellite;
class CMCSReturn;

///
/// 返回段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSReturn : public IVAMCSSegment
{
public:
    IVAMCSReturn(const IVAMCSReturn&) = delete;
    IVAMCSReturn& operator=(const IVAMCSReturn&) = delete;

	IVAMCSReturn(CSatellite* pSate, CMCSReturn* pcReturn, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSReturn();

	//********************************************************************
	/// 设置该段是否返回控制变量到他的父级段
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eReturnControl 
	//********************************************************************
	void SetReturnControlToParentSequence(EVAReturnControl eReturnControl);
	//********************************************************************
	/// 获得该段是否返回控制变量到他的父级段
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	该段是否返回控制变量到他的父级段
	//********************************************************************
	EVAReturnControl GetReturnControlToParentSequence();

private:
	CMCSReturn*          m_pcReturn;

};
