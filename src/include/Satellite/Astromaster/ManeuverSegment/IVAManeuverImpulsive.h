#pragma once
#include "IVAManeuver.h"
class CObjManage;
class CMCSManeuver;
class IVAMCSManeuver;

///
/// 机动段脉冲
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAManeuverImpulsive : public IVAManeuver
{
public:
    IVAManeuverImpulsive(const IVAManeuverImpulsive&) = delete;
    IVAManeuverImpulsive& operator=(const IVAManeuverImpulsive&) = delete;

	IVAManeuverImpulsive(CMCSManeuver* pManeuver, IVAMCSManeuver* pIVAMCSManeuve, CObjManage* IAsGObjManage);
	~IVAManeuverImpulsive();

	//********************************************************************
	/// 设置是否根据推进剂消耗更新质量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bUpdateMass true-根据推进剂消耗更新质量
	//********************************************************************
	void SetUpdateMass(bool bUpdateMass);
	//********************************************************************
	/// 获得是否根据推进剂消耗更新质量
	/// @author	Dong Min
	/// @date	2023-11-3
	//********************************************************************
	bool GetUpdateMass();

private:
	CMCSManeuver*     m_pcManeuver;

};
