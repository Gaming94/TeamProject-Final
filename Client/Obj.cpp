#include "stdafx.h"
#include "Obj.h"

float CObj::m_fCameraZoom = 0.f;

CObj::CObj()
	:m_fSpeed(0.f), m_fAngle(0.f), m_bObjdie(false), m_bCrush(false), m_iCrushIndex(0), m_iCarIndex(0), m_bBuster(false)
{
	ZeroMemory(&m_tInfo, sizeof(m_tInfo));
}


CObj::~CObj()
{
}
