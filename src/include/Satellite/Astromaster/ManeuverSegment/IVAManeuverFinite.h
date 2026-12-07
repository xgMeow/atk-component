#pragma once
#include "IVAManeuver.h"
class CObjManage;
class CMCSSegment;
class IVAMCSSegment;
class IVAManeuverFinitePropagator;

///
/// 机动段有限推力
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAManeuverFinite : public IVAManeuver
{
public:
    IVAManeuverFinite(const IVAManeuverFinite&) = delete;
    IVAManeuverFinite& operator=(const IVAManeuverFinite&) = delete;

	IVAManeuverFinite(CMCSSegment* pcSegment, IVAMCSSegment* pIVAMCSSegment, CObjManage* IAsGObjManage);
	~IVAManeuverFinite();

	//********************************************************************
	/// 获得轨道预报
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	轨道预报指针
	//********************************************************************
	IVAManeuverFinitePropagator* GetPropagator();

	//********************************************************************
	/// 设置推力
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dThrust 推力，在有限推力类型下可设置
	//********************************************************************
	void SetThrust(double dThrust);
	//********************************************************************
	/// 获得推力
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	推力
	//********************************************************************
	double GetThrust();



private:
	CMCSSegment*						m_pcSegment;
	IVAMCSSegment*						m_pIVAMCSSegment;
	CObjManage*							m_IAsGObjManage;

	IVAManeuverFinitePropagator*		m_Propagator;   //轨道预报

};
