#pragma once
#include "../IAtkObj.h"
#include "IPolarizationLHC.h"
struct CCRAntenna;

///
/// 左旋圆极化
/// @ingroup by_object
///
class IATKOBJECT_API IReceivePolarizationLHC :public IPolarizationLHC
{
public:
    IReceivePolarizationLHC(const IReceivePolarizationLHC&) = delete;
    IReceivePolarizationLHC& operator=(const IReceivePolarizationLHC&) = delete;

	IReceivePolarizationLHC(CCRAntenna* pCCRAntenna);
	~IReceivePolarizationLHC();

	//********************************************************************
	/// 设置  交叉极化泄露阈值
	/// @author	Gan Shu Long
	/// @date	2023-12-11
	/// @param[in]	dCrossPolLeakage 交叉极化泄露阈值
	//********************************************************************
	void SetCrossPolLeakage(double dCrossPolLeakage);
	
	//********************************************************************
	/// 获得 交叉极化泄露阈值
	/// @author	Gan Shu Long
	/// @date	2026-03-10
	/// @return	交叉极化泄露阈值
	//********************************************************************
	double GetCrossPolLeakage();

private:
	CCRAntenna*			 m_pCCRAntenna;		//天线结构体
};
