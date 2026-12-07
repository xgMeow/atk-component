#pragma once
#include "../../../ICEnum.h"
#include "../IComponentInfo.h"
class CObjManage;
class CMCSPropagate;
class CMCSHold;
class CAsStopCondition;
class IVAMCSSegment;
class IVAMCSPropagate;
class IVAMCSManeuver;
class IVAMCSHold;
class IVAStoppingConditionComponent;
class IVAStoppingConditionCollection;

///
/// 停止条件元素
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStoppingConditionElement : public IComponentInfo
{
public:
    IVAStoppingConditionElement(const IVAStoppingConditionElement&) = delete;
    IVAStoppingConditionElement& operator=(const IVAStoppingConditionElement&) = delete;

	IVAStoppingConditionElement(CMCSPropagate* pcPropagate, 
		IVAMCSSegment* pIVAMCSSegment, 
		CAsStopCondition* pcStopCondition,
		IVAStoppingConditionCollection* pISCColl,
		int nType);
	IVAStoppingConditionElement(CMCSHold* pcHold,
		IVAMCSSegment* pIVAMCSSegment,
		CAsStopCondition* pcStopCondition,
		IVAStoppingConditionCollection* pISCColl,
		int nType);
	~IVAStoppingConditionElement();

	//********************************************************************
	/// 移除停止条件控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  停止条件控制变量属性  
	//********************************************************************
	void DisableControlParameter(EVAControlStoppingCondition eParam);

	//********************************************************************
	/// 添加停止条件控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  停止条件控制变量属性  
	//********************************************************************
	void EnableControlParameter(EVAControlStoppingCondition eParam);

	//********************************************************************
	/// 查看停止条件控制变量是否添加
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  停止条件控制变量属性  
	//********************************************************************
	bool IsControlParameterEnabled(EVAControlStoppingCondition eParam);

	//********************************************************************
	/// 查看停止条件选中状态
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	bActive  停止条件选中状态
	//********************************************************************
	void SetActive(bool bActive);
	//********************************************************************
	/// 获得停止条件选中状态
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件选中状态
	//********************************************************************
	bool GetActive();

	//********************************************************************
	/// 获得停止条件控制变量是否可设置
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件控制变量是否可设置
	//********************************************************************
	bool GetControlParametersAvailable();

	//********************************************************************
	/// 获得停止条件控制变量属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件控制变量属性
	//********************************************************************
	IVAStoppingConditionComponent* GetProperties();

private:
	CMCSPropagate*                     m_pcPropagate;
	CMCSHold*                          m_pcHold;
	CAsStopCondition*                  m_pcStopCondition; 
	IVAMCSSegment*                     m_pIVAMCSSegment;
	IVAStoppingConditionCollection*    m_pISCColl;
	int                                m_nType;

	//bool                               m_Active;                       //停止条件选中状态，true-选中
	//bool                               m_ControlParametersAvailable;   //停止条件控制变量是否可设置
	IVAStoppingConditionComponent*     m_Properties;                   //停止条件控制变量属性


	static void HandleStoppingCondition(IVAStoppingConditionElement* self, const AsTEvent& event_);

};
