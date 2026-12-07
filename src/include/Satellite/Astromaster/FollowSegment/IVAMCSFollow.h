#pragma once
#include "../IVAMCSSegment.h"
class CObjManage;
class CSatellite;
class CMCSFollow;
class IVAStoppingConditionCollection;
class IVAFuelTank;
class IVASpacecraftParameters;

///
/// 跟随段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSFollow : public IVAMCSSegment
{
public:
    IVAMCSFollow(const IVAMCSFollow&) = delete;
    IVAMCSFollow& operator=(const IVAMCSFollow&) = delete;

	IVAMCSFollow(CSatellite* pSate, CMCSFollow* pcFollow, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSFollow();

	//********************************************************************
	/// 移除控制变量
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void DisableControlParameter(EVAControlFollow eParam);

	//********************************************************************
	/// 添加控制变量
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void EnableControlParameter(EVAControlFollow eParam);

	//********************************************************************
	/// 查看控制变量是否添加
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	eParam  控制变量属性  
	/// @return	true-控制变量已添加
	//********************************************************************
	bool IsControlParameterEnabled(EVAControlFollow eParam);

	//********************************************************************
	/// 获得控制变量是否可得
	/// @author	Dong Min
	/// @date  2025-09-02
	//********************************************************************
	bool GetControlParametersAvailable();

	//********************************************************************
	/// 设置跟随类型
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	eJoinType 跟随类型
	//********************************************************************
	void SetJoiningType(EVAFollowJoin eJoinType);
	//********************************************************************
	/// 获得跟随类型
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	跟随类型
	//********************************************************************
	EVAFollowJoin GetJoiningType();

	//********************************************************************
	/// 设置分离类型
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	eSeparaType 分离类型
	//********************************************************************
	void SetSeparationType(EVAFollowSeparation eSeparaType);
	//********************************************************************
	/// 获得分离类型
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	分离类型
	//********************************************************************
	EVAFollowSeparation GetSeparationType();

	//********************************************************************
	/// 设置航天器参数设置方式
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	eSpaAndFuel 航天器参数设置方式
	//********************************************************************
	void SetSpacecraftAndFuelTankType(EVAFollowSpacecraftAndFuelTank eSpaAndFuel);
	//********************************************************************
	/// 获得航天器参数设置方式
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	航天器参数设置方式
	//********************************************************************
	EVAFollowSpacecraftAndFuelTank GetSpacecraftAndFuelTankType();

	//********************************************************************
	/// 设置位置X
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	dXOff 位置X
	//********************************************************************
	void SetXOffset(double dXOff);
	//********************************************************************
	/// 获得位置X
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	位置X
	//********************************************************************
	double GetXOffset();

	//********************************************************************
	/// 设置位置Y
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	dYOff 位置Y
	//********************************************************************
	void SetYOffset(double dYOff);
	//********************************************************************
	/// 获得位置Y
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	位置Y
	//********************************************************************
	double GetYOffset();

	//********************************************************************
	/// 设置位置Z
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	dZOff 位置Z
	//********************************************************************
	void SetZOffset(double dZOff);
	//********************************************************************
	/// 获得位置Z
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	位置Z
	//********************************************************************
	double GetZOffset();

	//********************************************************************
	/// 获得跟随属性操作指针
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	跟随属性操作指针
	//********************************************************************
	IVAStoppingConditionCollection* GetJoiningConditions();

	//********************************************************************
	/// 获得分离属性操作指针
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @return	分离属性操作指针
	//********************************************************************
	IVAStoppingConditionCollection* GetSeparationConditions();

	//********************************************************************
	/// 设置参考航天器
	/// @author	Dong Min
	/// @date	2025-09-02
	/// @param[in]	strObjPath 对象路径，例"Satellite/Satellite1"
	//********************************************************************
	void SetLeader(std::string strObjPath);
	//********************************************************************
	/// 获得参考航天器
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	对象路径
	//********************************************************************
	std::string GetLeader();

	//********************************************************************
	/// 获得推进剂参数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	推进剂参数
	//********************************************************************
	IVAFuelTank* GetFuelTank();

	//********************************************************************
	/// 获得航天器参数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	航天器参数
	//********************************************************************
	IVASpacecraftParameters* GetSpacecraftParameters();


private:
	CObjManage*                           m_IAsGObjManage;
	CSatellite*							  m_pSate;
	CMCSFollow*                           m_pcFollow;

private:
	IVAFuelTank*                                     m_FuelTank;                     //推进剂参数
	IVASpacecraftParameters*                         m_SpacecraftParameters;         //航天器参数
	IVAStoppingConditionCollection*                  m_JoiningConditions;            //跟随参数
	IVAStoppingConditionCollection*                  m_SeparationConditions;         //分离参数


	std::string eTypeToStrName(EVAControlFollow eParam);
	 
};
