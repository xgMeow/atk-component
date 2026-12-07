#pragma once
#include "../../../IAtkObj.h"
#include "../../../IClassInfo.h"
class CObjManage;
class CMCSSegment;
class CMCSManeuver;
class IVAMCSSegment;
class IVAMCSManeuver;
class IVAAttitudeControl;

///
/// 机动段机动类型
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAManeuver :public IClassInfo
{
public:
    IVAManeuver(const IVAManeuver&) = delete;
    IVAManeuver& operator=(const IVAManeuver&) = delete;

	IVAManeuver(CMCSSegment* pcSegment, IVAMCSSegment* pIVAMCSSegment, CObjManage* IAsGObjManage);
	virtual ~IVAManeuver();

	IVAAttitudeControl* GetAttitudeControl();

	//********************************************************************
	/// 设置比冲
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dIsp 比冲
	//********************************************************************
	void SetIsp(double dIsp);

	//********************************************************************
	/// 获得比冲
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	比冲
	//********************************************************************
	double GetIsp();

	//********************************************************************
	/// 设置是否根据推进剂消耗更新质量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bIsUpdateMass true-根据推进剂消耗更新质量
	//********************************************************************
	void SetIsUpdateMass(bool bIsUpdateMass);
	//********************************************************************
	/// 获得是否根据推进剂消耗更新质量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	true-根据推进剂消耗更新质量
	//********************************************************************
	bool GetIsUpdateMass();

private:
	CObjManage*					m_IAsGObjManage;
	CMCSManeuver*				m_pcManeuver;
	IVAMCSManeuver*				m_pIVAMCSManeuver;
	IVAAttitudeControl*			m_AttitudeControl;
};
