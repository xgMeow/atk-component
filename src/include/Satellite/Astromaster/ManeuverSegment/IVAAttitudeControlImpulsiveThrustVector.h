#pragma once 
#include "IVAAttitudeControlImpulsive.h"
#include "../../../ICEnum.h"
class CMCSManeuver;
class IVAMCSManeuver;

///
/// 机动段姿态控制脉冲矢量
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAAttitudeControlImpulsiveThrustVector : public IVAAttitudeControlImpulsive
{
public:
    IVAAttitudeControlImpulsiveThrustVector(const IVAAttitudeControlImpulsiveThrustVector&) = delete;
    IVAAttitudeControlImpulsiveThrustVector& operator=(const IVAAttitudeControlImpulsiveThrustVector&) = delete;

	IVAAttitudeControlImpulsiveThrustVector(CMCSManeuver* pManeuver, IVAMCSManeuver* pIVAMCSManeuver);
	~IVAAttitudeControlImpulsiveThrustVector();

	//********************************************************************
	/// 设置直角坐标
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dXVal  速度增量Vx
	/// @param[in]	dYVal  速度增量Vy
	/// @param[in]	dZVal  速度增量Vz 
	//********************************************************************
	void AssignCartesian(double dXVal,double dYVal,double dZVal);

	//********************************************************************
	/// 设置球坐标
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dAzVal   方位角 
	/// @param[in]	dElVal   仰角 
	/// @param[in]	dMagVal  大小
	//********************************************************************
	void AssignSpherical(double dAzVal, double dElVal, double dMagVal);

	//********************************************************************
	/// 获得直角坐标值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	[速度增量Vx、速度增量Vy、速度增量Vy]
	//********************************************************************
	std::vector<double> QueryCartesian();

	//********************************************************************
	/// 获得球坐标值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	[方位角、仰角、大小]
	//********************************************************************
	std::vector<double> QuerySpherical();

	//********************************************************************
	/// 设置推力坐标轴
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strThrustAxesName 推理坐标轴名称，例:"Satellite/Satellite1 J2000","CentralBody/Earth J2000"
	//********************************************************************
	void SetThrustAxesName(std::string strThrustAxesName);
	//********************************************************************
	/// 获得推力坐标轴
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	推理坐标轴名称
	//********************************************************************
	std::string GetThrustAxesName();

	//********************************************************************
	/// 设置坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eCoordType 坐标类型
	//********************************************************************
	void SetCoordType(EVAImpDeltaVRep eCoordType);
	//********************************************************************
	/// 获得坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标类型
	//********************************************************************
	EVAImpDeltaVRep GetCoordType();

	//********************************************************************
	/// 设置方位角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dAzi 方位角
	//********************************************************************
	void SetAzimuth(double dAzi);
	//********************************************************************
	/// 获得方位角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	方位角
	//********************************************************************
	double GetAzimuth();

	//********************************************************************
	/// 设置仰角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dElev 仰角
	//********************************************************************
	void SetElevation(double dElev);
	//********************************************************************
	/// 获得仰角
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	仰角
	//********************************************************************
	double GetElevation();

	//********************************************************************
	/// 设置球坐标大小
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dMagnitude 球坐标大小
	//********************************************************************
	void SetMagnitude(double dMagnitude);
	//********************************************************************
	/// 获得球坐标大小
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	球坐标大小
	//********************************************************************
	double GetMagnitude();

	//********************************************************************
	/// 设置速度增量Vx
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dX 速度增量Vx
	//********************************************************************
	void SetX(double dX);
	//********************************************************************
	/// 获得速度增量Vx
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	速度增量Vx
	//********************************************************************
	double GetX();

	//********************************************************************
	/// 设置速度增量Vy
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dY 速度增量Vy
	//********************************************************************
	void SetY(double dY);
	//********************************************************************
	/// 获得速度增量Vy
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	速度增量Vy
	//********************************************************************
	double GetY();

	//********************************************************************
	/// 设置速度增量Vz
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dZ 速度增量Vz
	//********************************************************************
	void SetZ(double dZ);
	//********************************************************************
	/// 获得速度增量Vz
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	速度增量Vz
	//********************************************************************
	double GetZ();

private:
	CMCSManeuver*         m_pcManeuver;
	IVAMCSManeuver*       m_pIVAMCSManeuver;

};

