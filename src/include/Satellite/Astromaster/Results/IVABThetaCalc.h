#pragma once
#include <string>
#include "../IComponentInfo.h"
class CMCSSegment;
class CAsStateCalc;

///
/// 计算量BTheta
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVABThetaCalc : public IComponentInfo
{
public:
    IVABThetaCalc(const IVABThetaCalc&) = delete;
    IVABThetaCalc& operator=(const IVABThetaCalc&) = delete;

	IVABThetaCalc(CObjManage* pObjManage, CMCSSegment* pcSegment, CAsStateCalc* pcAsStateCalc);
	~IVABThetaCalc();

	//********************************************************************
	/// 设置中心天体名称
	/// @author	Dong Min
	/// @date	2025-12-11
	/// @param[in]	strCBName   中心天体名称，例：Earth，Moon，Mars
	//********************************************************************
	void SetCentralBodyName(std::string strCBName);
	//********************************************************************
	/// 获得中心天体名称
	/// @author	Dong Min
	/// @date	2025-12-11
	/// @return	中心天体名称
	//********************************************************************
	std::string GetCentralBodyName();

	//********************************************************************
	/// 设置参考向量
	/// @author	Dong Min
	/// @date	2025-12-11
	/// @param[in]	strRefVec   例："Satellite/Satellite2 J2000.X"
	//********************************************************************
	void SetRefrenceVector(std::string strRefVec);
	//********************************************************************
	/// 获得参考向量
	/// @author	Dong Min
	/// @date	2025-12-11
	/// @return	参考向量
	//********************************************************************
	std::string GetRefrenceVector();

private:
	CObjManage*       m_pObjManage;
	CMCSSegment*      m_pcSegment;
	CAsStateCalc*     m_pcAsStateCalc;
};
