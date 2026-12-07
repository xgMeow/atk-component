#pragma once
#include <vector>
#include "../IVAMCSSegment.h"
#include "../../../ICEnum.h"
class CObjManage;
class CSatellite;
class CMCSInitialState;
class IVAElement;
class IVAFuelTank;
class IVASpacecraftParameters;

///
/// 初始段
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSInitialState : public IVAMCSSegment
{
public:
    IVAMCSInitialState(const IVAMCSInitialState&) = delete;
    IVAMCSInitialState& operator=(const IVAMCSInitialState&) = delete;

	IVAMCSInitialState(CSatellite* pSate, CMCSInitialState* pcInitialState, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSInitialState();

	//********************************************************************
	/// 移除控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void DisableControlParameter(EVAControlInitState eParam);

	//********************************************************************
	/// 添加控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void EnableControlParameter(EVAControlInitState eParam);

	//********************************************************************
	/// 查看控制变量是否添加
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	/// @return	true-控制变量已添加
	//********************************************************************
	bool IsControlParameterEnabled(EVAControlInitState eParam);

	//********************************************************************
	/// 设置段的坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eElementType   坐标类型
	//********************************************************************
	void SetElementType(EVAElementType eElementType);

	//********************************************************************
	/// 设置轨道历元
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strOrbitEpoch UTCG格式，例如"1 Jul 2009 15:00:00.000"
	//********************************************************************
	void SetOrbitEpoch(std::string strOrbitEpoch);
	//********************************************************************
	/// 获得轨道历元
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	UTCG格式，例如"1 Jul 2009 15:00:00.000"
	//********************************************************************
	std::string GetOrbitEpoch();

	//********************************************************************
	/// 设置坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strCoordSysName 例如"CentralBody/Earth J2000"
	//********************************************************************
	void SetCoordSystemName(std::string strCoordSysName);
	//********************************************************************
	/// 获得坐标系名称
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	例如"CentralBody/Earth J2000"
	//********************************************************************
	std::string GetCoordSystemName();

	//********************************************************************
	/// 获得坐标属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标指针
	//********************************************************************
	IVAElement* GetElement();

	//********************************************************************
	/// 获得坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标类型
	//********************************************************************
	EVAElementType GetElementType();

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

	//********************************************************************
	/// 获得控制变量是否可得
	/// @author	Dong Min
	/// @date	2023-11-3
	//********************************************************************
	bool GetControlParametersAvailable();

private:
	CObjManage*                m_IAsGObjManage;
	CSatellite*                m_pSate;
	CMCSInitialState*          m_pcInitialState;

	IVAElement*                m_Element;                      //坐标属性
	IVAFuelTank*               m_FuelTank;                     //推进剂参数
	IVASpacecraftParameters*   m_SpacecraftParameters;         //航天器参数

	std::string eTypeToStrName(EVAControlInitState eParam);

};
