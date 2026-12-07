#pragma once
#include "../IAtkObj.h"
#include "../ICEnum.h"
#include <string>
struct CVehEllipse;
///
/// 椭圆数据
/// @ingroup by_object
///
class IATKOBJECT_API IVeEllipseDataElement
{
public:
    IVeEllipseDataElement(const IVeEllipseDataElement&) = delete;
    IVeEllipseDataElement& operator=(const IVeEllipseDataElement&) = delete;

	IVeEllipseDataElement(CVehEllipse* pCVehEllipse);
	~IVeEllipseDataElement();

	//********************************************************************
	/// 设置椭圆数据时间
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	strTime 椭圆数据时间
	//********************************************************************
	void SetTime(std::string strTime);

	//********************************************************************
	/// 获取椭圆数据时间
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据时间
	//********************************************************************
	std::string GetTime();

	//********************************************************************
	/// 设置椭圆数据是否自定义位置
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	bCustomPosition 椭圆数据是否自定义位置
	//********************************************************************
	void SetCustomPosition(bool bCustomPosition);

	//********************************************************************
	/// 获取椭圆数据是否自定义位置
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据是否自定义位置
	//********************************************************************
	bool GetCustomPosition();

	//********************************************************************
	/// 设置椭圆数据纬度
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	dLatitude 椭圆数据纬度
	//********************************************************************
	void SetLatitude(double dLatitude);

	//********************************************************************
	/// 获取椭圆数据纬度
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据纬度
	//********************************************************************
	double GetLatitude();

	//********************************************************************
	/// 设置椭圆数据经度
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	dLongitude 椭圆数据经度
	//********************************************************************
	void SetLongitude(double dLongitude);

	//********************************************************************
	/// 获取椭圆数据经度
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据经度
	//********************************************************************
	double GetLongitude();

	//********************************************************************
	/// 设置椭圆数据半长轴
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	dSemiMajorAxis 椭圆数据半长轴
	//********************************************************************
	void SetSemiMajorAxis(double dSemiMajorAxis);

	//********************************************************************
	/// 获取椭圆数据半长轴
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据半长轴
	//********************************************************************
	double GetSemiMajorAxis();

	//********************************************************************
	/// 设置椭圆数据半短轴
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	dSemiMinorAxis 椭圆数据半短轴
	//********************************************************************
	void SetSemiMinorAxis(double dSemiMinorAxis);

	//********************************************************************
	/// 获取椭圆数据半短轴
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据半短轴
	//********************************************************************
	double GetSemiMinorAxis();

	//********************************************************************
	/// 设置椭圆数据方位角
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @param[in]	dBearing 椭圆数据方位角
	//********************************************************************
	void SetBearing(double dBearing);

	//********************************************************************
	/// 获取椭圆数据方位角
	/// @author	Gan Shu Long
	/// @date	2026-01-08
	/// @return 椭圆数据方位角
	//********************************************************************
	double GetBearing();

private:
	CVehEllipse*					m_pCVehEllipse;						//C对象椭圆数据
};
