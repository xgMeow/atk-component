#pragma once
#include "../../../ICEnum.h"
#include "../IVAMCSSegment.h"
class CObjManage;
class CSatellite;
class CMCSUpdate;

///
/// 基本属性
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSUpdate : public IVAMCSSegment
{
public:
    IVAMCSUpdate(const IVAMCSUpdate&) = delete;
    IVAMCSUpdate& operator=(const IVAMCSUpdate&) = delete;

	IVAMCSUpdate(CSatellite* pSate, CMCSUpdate* pcUpdate, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSUpdate();

	//********************************************************************
	/// 移除控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void DisableControlParameter(EVAControlUpdate eParam);

	//********************************************************************
	/// 添加控制变量
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	//********************************************************************
	void EnableControlParameter(EVAControlUpdate eParam);

	//********************************************************************
	/// 获得属性操作类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParameterType  属性类型  
	/// @return	属性操作类型
	//********************************************************************
	EVAUpdateAction GetAction(EVAUpdateParam eParameterType);

	//********************************************************************
	/// 获得属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParameterType  属性类型  
	/// @return	属性值
	//********************************************************************
	double GetValue(EVAUpdateParam eParameterType);

	//********************************************************************
	/// 查看控制变量是否添加
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParam  控制变量属性  
	/// @return	true-控制变量已添加
	//********************************************************************
	bool IsControlParameterEnabled(EVAControlUpdate eParam);

	//********************************************************************
	/// 设置属性操作类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParameterName  属性类型  
	/// @param[in]	eActionType     属性操作类型  
	//********************************************************************
	void SetAction(EVAUpdateParam eParameterName, EVAUpdateAction eActionType);

	//********************************************************************
	/// 设置属性操作类型和属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParameterType  属性类型  
	/// @param[in]	eActionType     属性操作类型    
	/// @param[in]	dValue          属性值 
	//********************************************************************
	void SetActionAndValue(EVAUpdateParam eParameterType, EVAUpdateAction eActionType, double dValue);

	//********************************************************************
	/// 设置属性值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eParameterName  属性类型     
	/// @param[in]	dValue          属性值  
	//********************************************************************
	void SetValue(EVAUpdateParam eParameterName, double dValue);

	//********************************************************************
	/// 获得控制变量是否可得
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	控制变量是否可得
	//********************************************************************
	bool GetControlParametersAvailable();

public:
	//bool                                 ControlParametersAvailable;   //控制变量是否可得
	//IVAUserVariableUpdateCollection*     UserVariables;

private:
	CObjManage* m_IAsGObjManage;
	CMCSUpdate* m_pcUpdate;

	std::string eTypeToStrName(EVAControlUpdate eParam);

};
