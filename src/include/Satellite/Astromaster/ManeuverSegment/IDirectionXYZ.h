#pragma once
#include "IDirection.h"
class CMCSManeuver;
class IVAMCSManeuver;

///
/// 机动段球坐标
/// @ingroup by_maneuver
///
class IATKOBJECT_API IDirectionXYZ : public IDirection
{
public:
    IDirectionXYZ(const IDirectionXYZ&) = delete;
    IDirectionXYZ& operator=(const IDirectionXYZ&) = delete;

	IDirectionXYZ(CMCSManeuver* pManeuver, IVAMCSManeuver* pIVAMCSManeuver);
	~IDirectionXYZ();

	//********************************************************************
	/// 设置速度增量Vx
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dX 速度增量Vx，默认单位m/sec
	//********************************************************************
	void SetX(double dX);
	//********************************************************************
	/// 获得速度增量Vx
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	速度增量Vx，默认单位m/sec
	//********************************************************************
	double GetX();

	//********************************************************************
	/// 设置速度增量Vy
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dY 速度增量Vy，默认单位m/sec
	//********************************************************************
	void SetY(double dY);
	//********************************************************************
	/// 获得速度增量Vy
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	速度增量Vy，默认单位m/sec
	//********************************************************************
	double GetY();

	//********************************************************************
	/// 设置速度增量Vz
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dZ 速度增量Vz，默认单位m/sec
	//********************************************************************
	void SetZ(double dZ);
	//********************************************************************
	/// 获得速度增量Vz
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	速度增量Vz，默认单位m/sec
	//********************************************************************
	double GetZ();

private:
	CMCSManeuver*     m_pcManeuver;

};
