#pragma once
#include "../../../IAtkObj.h"
class CMCSSegment;
class CMCSInitialState;
class CMCSFollow;

///
/// 航天器参数
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVASpacecraftParameters
{
public:
    IVASpacecraftParameters(const IVASpacecraftParameters&) = delete;
    IVASpacecraftParameters& operator=(const IVASpacecraftParameters&) = delete;

	IVASpacecraftParameters(CMCSSegment* pcSegment);
	~IVASpacecraftParameters();

	//********************************************************************
	/// 设置阻力系数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dCd 阻力系数
	//********************************************************************
	void SetCd(double dCd);
	//********************************************************************
	/// 获得阻力系数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	阻力系数
	//********************************************************************
	double GetCd();

	//********************************************************************
	/// 设置光压系数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dCr 光压系数
	//********************************************************************
	void SetCr(double dCr);
	//********************************************************************
	/// 获得光压系数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	光压系数
	//********************************************************************
	double GetCr();

	//********************************************************************
	/// 设置阻力面积
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dDragArea 阻力面积，默认单位m^2
	//********************************************************************
	void SetDragArea(double dDragArea);
	//********************************************************************
	/// 获得阻力面积
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	阻力面积，默认单位m^2
	//********************************************************************
	double GetDragArea();

	//********************************************************************
	/// 设置干重
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dDryMass 干重，默认单位kg
	//********************************************************************
	void SetDryMass(double dDryMass);
	//********************************************************************
	/// 获得干重
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	干重，默认单位kg
	//********************************************************************
	double GetDryMass();

	//********************************************************************
	/// 设置光压面积
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dSRPArea 光压面积，默认单位m^2
	//********************************************************************
	void SetSolarRadiationPressureArea(double dSRPArea);
	//********************************************************************
	/// 获得光压面积
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	光压面积，默认单位m^2
	//********************************************************************
	double GetSolarRadiationPressureArea();


private:
	CMCSInitialState*     m_pcInitialState;
	CMCSFollow*           m_pcFollow;

};
