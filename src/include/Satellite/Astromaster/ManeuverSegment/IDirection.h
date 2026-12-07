#pragma once
#include <vector>
#include "../../../IAtkObj.h"
#include "../../../IClassInfo.h"
#include "../../../ICEnum.h"
class CMCSManeuver;
class IVAMCSManeuver;
class IDirectionXYZ;
class IDirectionRADec;

///
/// 机动段坐标
/// @ingroup by_maneuver
///
class IATKOBJECT_API IDirection :public IClassInfo
{
public:
    IDirection(const IDirection&) = delete;
    IDirection& operator=(const IDirection&) = delete;

	IDirection(CMCSManeuver* pManeuver, IVAMCSManeuver* pIVAMCSManeuver, bool bIsSubClass);
	virtual ~IDirection();

	//********************************************************************
	/// 转换坐标类型
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	pDirection  坐标类型属性
	//********************************************************************
	void Assign(IDirection* pDirection);

	//********************************************************************
	/// 设置球坐标
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dRA   方位角
	/// @param[in]	dDec  仰角
	//********************************************************************
	void AssignRADec(double dRA, double dDec);

	//********************************************************************
	/// 设置直角坐标
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	dX  速度增量Vx
	/// @param[in]	dY  速度增量Vy
	/// @param[in]	dZ  速度增量Vz
	//********************************************************************
	void AssignXYZ(double dX, double dY, double dZ);

	//********************************************************************
	/// 转换到某坐标
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[in]	eType  坐标类型
	/// @return	坐标属性
	//********************************************************************
	IDirection* ConvertTo(EDirectionType eType);

	//********************************************************************
	/// 获得球坐标值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[out]	dRA   方位角
	/// @param[out]	dDec  仰角
	//********************************************************************
	void QueryRADec(double &dRA, double &dDec);

	//********************************************************************
	/// 获得球坐标值数组
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	[方位角、仰角]
	//********************************************************************
	std::vector<double> QueryRADecArray();

	//********************************************************************
	/// 获得直角坐标值
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @param[out]	dX  速度增量Vx
	/// @param[out]	dY  速度增量Vy
	/// @param[out]	dZ  速度增量Vz
	//********************************************************************
	void QueryXYZ(double &dX,double &dY,double &dZ);

	//********************************************************************
	/// 获得直角坐标数组
	/// @author	Dong Min
	/// @date	2023-11-3
	/// @return	[速度增量Vx、速度增量Vy、速度增量Vz]
	//********************************************************************
	std::vector<double> QueryXYZArray();

protected:
	EDirectionType       m_eDirectionType;
	IDirectionXYZ*       m_pIDirectionXYZ;
	IDirectionRADec*     m_pIDirectionRADec;

private:
	CMCSManeuver*        m_pcManeuver;
	IVAMCSManeuver*      m_pIVAMCSManeuver;

	bool                 m_bIsSubClass;

};
