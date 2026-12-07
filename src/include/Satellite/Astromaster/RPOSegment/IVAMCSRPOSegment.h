#pragma once
#include "../IVAMCSSegment.h"
class CObjManage;
class CSatellite;
class CMCSRPOSequence;
class IVAPropagator;

///
/// RPOSegment
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSRPOSegment : public IVAMCSSegment
{
public:
    IVAMCSRPOSegment(const IVAMCSRPOSegment&) = delete;
    IVAMCSRPOSegment& operator=(const IVAMCSRPOSegment&) = delete;

	IVAMCSRPOSegment(CSatellite* pSate, CMCSRPOSequence* pcRPOSeq, IVAMCSSegmentCollection* pISegColl, CObjManage* IAsGObjManage);
	~IVAMCSRPOSegment();

	//********************************************************************
	/// 设置RPO段参数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strParamName  参数名称
	/// @param[in]	dResults      参数数值
	//********************************************************************
	void SetParameters(std::string strParamName, double dResults);
	void SetParameters(std::string strParamName, std::string dResults);
	//********************************************************************
	/// 获得RPO段参数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param	strParamName  参数名称，0为微分修正
	/// @return	参数数值
	//********************************************************************
	double GetParameters(std::string strParamName);

	//********************************************************************
	/// 获得RPO段轨道预报属性
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	轨道预报属性指针
	//********************************************************************
	IVAPropagator* GetPropagator();

	//********************************************************************
	/// 获得RPO段结果参数
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	vecUTC 结果-时间
	/// @param[in]	vecDVx 结果-DeltaVx
	/// @param[in]	vecDVy 结果-DeltaVy
	/// @param[in]	vecDVz 结果-DeltaVz
	/// @param[in]	nType 输入类型，0-输出到窗口，1-输出到文件，2-仅返回数组
	/// @return	RPO单次跳跃段是否获取到结果
	//********************************************************************
	bool GetSegmentResult(std::vector<std::string>& vecUTC,
		std::vector<double>& vecDVx,
		std::vector<double>& vecDVy,
		std::vector<double>& vecDVz,
		int nType);

	//********************************************************************
	/// 设置段参考航天器
	/// @author	Dong Min
	/// @date	2025-06-19
	/// @param[in]	strObjPath   参考航天器路径，例：Satellite/Satellite1
	//********************************************************************
	void SetObjReference(std::string strObjPath);

private:
	CMCSRPOSequence*         m_pcMCSRPOSequence;
	IVAPropagator*			 m_Propagator;

	void StrDeleteBlankAndUnderline(std::string& strInOut);

};


