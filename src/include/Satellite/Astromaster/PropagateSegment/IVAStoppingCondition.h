#pragma once
#include <string> 
#include "IVAStoppingConditionComponent.h"
class CAsStopCondition;
class IComponentInfo;

///
/// 停止条件属性
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAStoppingCondition : public IVAStoppingConditionComponent
{
public:
    IVAStoppingCondition(const IVAStoppingCondition&) = delete;
    IVAStoppingCondition& operator=(const IVAStoppingCondition&) = delete;

	IVAStoppingCondition(CAsStopCondition* pStopCondition);
	~IVAStoppingCondition();

	//********************************************************************
	/// 设置中心天体名称属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCBName 中心天体名称，Earth，Moon，Mars
	//********************************************************************
	void SetCentralBodyName(std::string strCBName);
	//********************************************************************
	/// 获得中心天体名称属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	中心天体名称
	//********************************************************************
	std::string GetCentralBodyName();

	//********************************************************************
	/// 设置坐标系属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCoordSystem 坐标系名称,"CentralBody/Earth J2000"
	//********************************************************************
	void SetCoordSystem(std::string strCoordSystem);
	//********************************************************************
	/// 获得坐标系属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标系名称
	//********************************************************************
	std::string GetCoordSystem();

	//********************************************************************
	/// 设置触发条件属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eType 停止条件触发条件
	//********************************************************************
	void SetCriterion(EVACriterion eType);
	//********************************************************************
	/// 获得触发条件属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	停止条件触发条件
	//********************************************************************
	EVACriterion GetCriterion();

	//********************************************************************
	/// 设置重复次数属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dRepeatCount 重复次数
	//********************************************************************
	void SetRepeatCount(int dRepeatCount);

	//********************************************************************
	/// 获得重复次数属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	重复次数
	//********************************************************************
	int GetRepeatCount();

	//********************************************************************
	/// 设置误差值属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dTolerance 误差值
	//********************************************************************
	void SetTolerance(double dTolerance);
	//********************************************************************
	/// 获得误差值属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	误差值
	//********************************************************************
	double GetTolerance();

	//********************************************************************
	/// 设置触发值属性值/设置停止条件Epoch触发值属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dTrip 触发值
	//********************************************************************
	void SetTrip(double dTrip);
	void SetTrip(std::string strEpochTrip);
	//********************************************************************
	/// 获得触发值属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	触发值
	//********************************************************************
	std::string GetTrip();

	//********************************************************************
	/// 设置计算对象属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	pIComponentInfo 计算对象属性
	//********************************************************************
	void SetUserCalcObject(IComponentInfo* pIComponentInfo);
	//********************************************************************
	/// 获得计算对象属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	计算对象指针
	//********************************************************************
	IComponentInfo* GetUserCalcObject();

	//********************************************************************
	/// 设置计算对象名称属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strUCOName 计算对象名称
	//********************************************************************
	void SetUserCalcObjectName(std::string strUCOName);
	//********************************************************************
	/// 获得计算对象名称属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	计算对象名称
	//********************************************************************
	std::string GetUserCalcObjectName();

private:
	CAsStopCondition*     m_pStopCondition;

	IComponentInfo*       m_UserCalcObject;       //计算对象属性

};
