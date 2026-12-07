#pragma once
#include "../IVAMCSSegment.h"
class CObjManage;
class CSatellite;
class CMCSStop;

///
/// 停止段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSStop : public IVAMCSSegment
{
public:
    IVAMCSStop(const IVAMCSStop&) = delete;
    IVAMCSStop& operator=(const IVAMCSStop&) = delete;

	IVAMCSStop(CSatellite* pSate, CMCSStop* pcStop, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSStop();

	//********************************************************************
	/// 设置该段是否使任务控制序列停止
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bEnabled  该段是否使任务控制序列停止
	//********************************************************************
	void SetEnabled(bool bEnabled);
	//********************************************************************
	/// 获得该段是否使任务控制序列停止
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	该段是否使任务控制序列停止
	//********************************************************************
	bool GetEnabled();

private:
	CMCSStop*     m_pcStop;
};
