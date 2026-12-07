#pragma once
#include <string>
#include "../../IAtkObj.h"
class CMCSSegment;
class CObjManage;

///
/// 段属性
/// @ingroup by_maneuver
///
class IATKOBJECT_API IVAMCSSegmentProperties
{
public:
    IVAMCSSegmentProperties(const IVAMCSSegmentProperties&) = delete;
    IVAMCSSegmentProperties& operator=(const IVAMCSSegmentProperties&) = delete;

	IVAMCSSegmentProperties(CMCSSegment* pSegment, CObjManage* IAsGObjManage);
	~IVAMCSSegmentProperties();

	//********************************************************************
	/// 设置段使用的坐标系
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	strDisplayCS   坐标系名称
	//********************************************************************
	void SetDisplayCoordinateSystem(std::string strDisplayCS);
	//********************************************************************
	/// 获得段使用的坐标系
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	坐标系
	//********************************************************************
	std::string GetDisplayCoordinateSystem();

private:
	CMCSSegment*    m_pSegment;
	CObjManage*     m_IAsGObjManage;

};
