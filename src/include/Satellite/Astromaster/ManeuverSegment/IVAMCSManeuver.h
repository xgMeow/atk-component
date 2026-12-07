#pragma once 
#include "../IVAMCSSegment.h"
#include "../../../ICEnum.h"
class CObjManage;
class CSatellite;
class CMCSManeuver;
class IVAManeuver;

///
/// 机动段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSManeuver : public IVAMCSSegment
{
public:
    IVAMCSManeuver(const IVAMCSManeuver&) = delete;
    IVAMCSManeuver& operator=(const IVAMCSManeuver&) = delete;

	IVAMCSManeuver(CSatellite* pSate, CMCSManeuver* pcManeuver, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSManeuver();

	//********************************************************************
	/// 移除控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void DisableControlParameter(EVAControlManeuver eParam);

	//********************************************************************
	/// 添加控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void EnableControlParameter(EVAControlManeuver eParam);

	//********************************************************************
	/// 查看控制变量是否添加
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	bool IsControlParameterEnabled(EVAControlManeuver eParam);

	//********************************************************************
	/// 设置机动段的机动类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eManeuverType   机动类型
	//********************************************************************
	void SetManeuverType(EVAManeuverType eManeuverType);

	//********************************************************************
	/// 获得机动类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return 机动类型
	//********************************************************************
	EVAManeuverType GetManeuverType();

	//********************************************************************
	/// 获得机动属性，脉冲或有限推力
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	机动属性
	//********************************************************************
	IVAManeuver* GetManeuver();

	//********************************************************************
	/// 获得控制变量是否可得
	/// @author	Dong Min
	/// @date	2023-11-3
	//********************************************************************
	bool GetControlParametersAvailable();


private:
	CObjManage*         m_IAsGObjManage;
	CSatellite*         m_pSate;
	CMCSManeuver*       m_pcManeuver;

	IVAManeuver*        m_Maneuver;                     //机动属性，脉冲或有限推力

	std::string eTypeToStrName(EVAControlManeuver eParam);

};
