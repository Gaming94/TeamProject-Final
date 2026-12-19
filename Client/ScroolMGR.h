#pragma once
#include "Obj.h"
#include "MAP.h"
class CScroolMGR
{

	DECLARE_SINGLETON(CScroolMGR)

private:
	CScroolMGR();
	~CScroolMGR();
public:
	POINT& GetScroll() { return m_pScrollPoint; }
	void SetScroll(float x, float y)
	{
		m_pScrollPoint.x = x; m_pScrollPoint.y = y;

		float Zoom = 1.f + CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetZoom();
		if (m_pScrollPoint.x < 0)
			m_pScrollPoint.x = 0;
		if (m_pScrollPoint.x > (1024 * 4 - WINCX)-200)
			m_pScrollPoint.x = (1024 * 4 - WINCX) - 200;
		if (m_pScrollPoint.y < 0)
			m_pScrollPoint.y = 0;
		if (m_pScrollPoint.y >(1024 * 4 - WINCY) - 160)
			m_pScrollPoint.y = (1024 * 4 - WINCY) - 160;
	}
private:
	POINT m_pScrollPoint;
};

