#pragma once
#include "IDirection.h"
class CMCSManeuver;
class IVAMCSManeuver;

///
/// 机动段球坐标
/// @ingroup by_maneuver
///
class IATKOBJECT_API IDirectionRADec : public IDirection
{
public:
    IDirectionRADec(const IDirectionRADec&) = delete;
    IDirectionRADec& operator=(const IDirectionRADec&) = delete;

	IDirectionRADec(CMCSManeuver* pManeuver, IVAMCSManeuver* pIVAMCSManeuver);
	~IDirectionRADec();

	//********************************************************************
	/// 设置球坐标仰角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dDec 仰角，默认单位deg
	//********************************************************************
	void SetDec(double dDec);
	//********************************************************************
	/// 获得球坐标仰角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	仰角，默认单位deg
	//********************************************************************
	double GetDec();

	//********************************************************************
	/// 设置球坐标方位角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dRA 方位角，默认单位deg
	//********************************************************************
	void SetRA(double dRA);
	//********************************************************************
	/// 获得球坐标方位角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	方位角，默认单位deg
	//********************************************************************
	double GetRA();

private:
	CMCSManeuver*     m_pcManeuver;

};
