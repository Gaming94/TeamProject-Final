#include "stdafx.h"
#include "Monster.h"
#include "SkidMark.h"

CMonster::CMonster()
	:m_bDraft_R(false), m_bDraft_L(false), m_fDSpeed(0.f), m_Booster(false)
{
}


CMonster::~CMonster()
{
	Release();
}

void CMonster::Initialize()
{
	m_fAngle = 0.f;
	m_tInfo.vPos = { 1480.f,3680.f,0.f };
	m_tInfo.vDir = { 0.f ,0.f ,0.f };
	m_tInfo.vLook = { 1.f,0.f ,0.f };

	m_fCrushElipseLength = 30.f;

}

void CMonster::Update()
{



	m_vCrushElipse[0] = { m_tInfo.vPos.x + cosf(D3DXToRadian(m_fAngle)) * 31,
		m_tInfo.vPos.y - sinf(D3DXToRadian(m_fAngle)) * 31,
		0.f
	};
	m_vCrushElipse[1] = { m_tInfo.vPos.x - cosf(D3DXToRadian(m_fAngle)) * 25,
		m_tInfo.vPos.y + sinf(D3DXToRadian(m_fAngle)) * 25,
		0.f
	};

	if (CObjMGR::GetInstance()->Get_GameStart())
	{

	if (m_tInfo.vPos.y <= 3740 && m_tInfo.vPos.y >= 3360 && m_tInfo.vPos.x >= 920)
	{
		m_fSpeed += 0.2f;
		//m_fAngle = 0;
	}

	if (m_tInfo.vPos.y <= 3740 && m_tInfo.vPos.y >= 3040 && m_tInfo.vPos.x >= 3360 && m_tInfo.vPos.x <= 3800)
	{
		m_fAngle += 2.f;
		if (m_fAngle >= 90)
		{
			m_fAngle = 90;
		}
	}

	if (m_tInfo.vPos.y <= 2940 && m_tInfo.vPos.y >= 1160 && m_tInfo.vPos.x >= 3360 && m_tInfo.vPos.x <= 3800)
	{
		m_Booster = true;
		m_fSpeed += 0.2f;
	}


	if (m_tInfo.vPos.y <= 800 && m_tInfo.vPos.x >= 3200)
	{
		m_Booster = false;
		if (m_fSpeed >= 10.f)
		{
			m_fSpeed -= 0.2f;
		}

		m_fAngle += 2.f;
		if (m_fAngle >= 180)
		{
			m_fAngle = 180;
		}
	}

	if (m_tInfo.vPos.x < 3200 && m_tInfo.vPos.x >= 2220 && m_tInfo.vPos.y <= 820)
	{
		m_Booster = true;
		m_fSpeed += 0.2f;

		m_fAngle += 0.07f;

		if (m_fAngle <= 180)
		{
			m_fAngle -= 2.f;
		}
	}

	if (m_tInfo.vPos.x < 2220 && m_tInfo.vPos.x >= 920 && m_tInfo.vPos.y <= 820)
	{
		m_fAngle -= 0.2f;
	}


	if (m_tInfo.vPos.x < 920 && m_tInfo.vPos.x >= 360 && m_tInfo.vPos.y <= 960)
	{
		m_Booster = false;
		if (m_fSpeed >= 10.f)
		{
			m_fSpeed -= 0.2f;
		}
		m_fAngle += 2.f;
		if (m_fAngle >= 270)
		{
			m_fAngle = 270;
		}
	}


	if (m_tInfo.vPos.x <= 800 && m_tInfo.vPos.y > 1300 && m_tInfo.vPos.y <= 1600)
	{
		m_fAngle += 3.f;
		if (m_fAngle >= 360)
		{
			m_fAngle = 0;
		}
	}

	if (m_tInfo.vPos.x >= 1100 && m_tInfo.vPos.x <= 1560 && m_tInfo.vPos.y <= 1800 && m_tInfo.vPos.y >= 1160)
	{
		m_fAngle += 2.f;
		if (m_fAngle >= 20)
		{
			m_fAngle = 20;
		}
	}

	if (m_tInfo.vPos.x > 1560 && m_tInfo.vPos.x <= 2060 && m_tInfo.vPos.y >= 1140 && m_tInfo.vPos.y <= 2200)
	{
		m_fAngle -= 3.f;
		if (m_fAngle >= 290 && m_fAngle <= 298)
		{
			m_fAngle = 293;
		}
	}

	if (m_tInfo.vPos.x > 2060 && m_tInfo.vPos.x <= 2640 && m_tInfo.vPos.y <= 2180 && m_tInfo.vPos.y >= 1020)
	{
		m_fAngle += 3.f;
		if (m_fAngle >= 60 && m_fAngle <= 64)
		{
			m_fAngle = 57;
		}
	}

	if (m_tInfo.vPos.x > 2640 && m_tInfo.vPos.x <= 3200 && m_tInfo.vPos.y >= 1040 && m_tInfo.vPos.y <= 1720)
	{
		m_fAngle -= 3.f;
		if (m_fAngle >= 270 && m_fAngle <= 278)
		{
			m_fAngle = 273;
		}
	}

	if (m_tInfo.vPos.x >= 2560 && m_tInfo.vPos.x <= 3200 && m_tInfo.vPos.y >= 2540 && m_tInfo.vPos.y <= 3056)
	{

		m_fAngle -= 2.f;
		if (m_fAngle >= 155 && m_fAngle <= 163)
		{
			m_Booster = true;
			m_fSpeed += 0.5f;

			m_fAngle = 157;
		}
	}

	if (m_tInfo.vPos.x <= 1160 && m_tInfo.vPos.x >= 380 && m_tInfo.vPos && m_tInfo.vPos.y <= 2580 && m_tInfo.vPos.y >= 2060)
	{
		m_fAngle += 2.f;
		if (m_fAngle >= 270)
		{
			m_fAngle = 270;
		}
	}

	if (m_tInfo.vPos.x >= 340 && m_tInfo.vPos.x <= 1040 && m_tInfo.vPos.y >= 3160 && m_tInfo.vPos.y <= 3840)
	{
		m_fAngle += 2.f;
		if (m_fAngle >= 359)
		{
			m_fAngle = 0;
		}

	}

	if (m_tInfo.vPos.x >= 3700)
	{
		m_fAngle = 90;
		m_tInfo.vPos.x -= 5.f;
	}

	if (m_tInfo.vPos.y <= 260)
	{
		m_fAngle = 180;
		m_tInfo.vPos.y += 5.f;
	}

	if (m_tInfo.vPos.y >= 3740)
	{
		m_fAngle = 0;
		m_tInfo.vPos.y -= 5.f;
	}

	if (m_tInfo.vPos.x <= 260)
	{
		m_fAngle = 330;
		m_tInfo.vPos.x += 5.f;
	}

	if (m_fSpeed > 10.f && !m_Booster)
		m_fSpeed = 10.f;
	else if (m_Booster == true)
	{
		if (m_fSpeed >= 15.f)
			m_fSpeed = 15.f;
	}

}
	m_tInfo.vDir.x = m_tInfo.vLook.x * cosf(D3DXToRadian(m_fAngle))
		- m_tInfo.vLook.y * -sinf(D3DXToRadian(m_fAngle));

	m_tInfo.vDir.y = m_tInfo.vLook.x * -sinf(D3DXToRadian(m_fAngle))
		+ m_tInfo.vLook.y * cosf(D3DXToRadian(m_fAngle));

	m_tInfo.vPos += m_tInfo.vDir * m_fSpeed;

	if (m_tInfo.vPos.x < 0.f)
		m_tInfo.vPos.x = 0.f;
	if (m_tInfo.vPos.x > 1024 * 4)
		m_tInfo.vPos.x = 1024 * 4;
	if (m_tInfo.vPos.y < 0.f)
		m_tInfo.vPos.y = 0.f;
	if (m_tInfo.vPos.y > 1024 * 4)
		m_tInfo.vPos.y = 1024 * 4;


	if (m_bCrush)
		CObjMGR::GetInstance()->AddObject(CFactory<CSkidMark>::CreateObj(m_tInfo.vPos.x, m_tInfo.vPos.y, m_fAngle), OBJ_EFFECT);

	if (m_bCrush)
	{
		
		if (CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetBoost())
		{
			m_tInfo.vPos.x += cosf(D3DXToRadian(m_fCrushAngle)) * 30;
			m_tInfo.vPos.y -= sinf(D3DXToRadian(m_fCrushAngle)) * 30;
			m_fAngle += 10;
		}
		else
		{
			m_tInfo.vPos.x += cosf(D3DXToRadian(m_fCrushAngle)) * 10;
			m_tInfo.vPos.y -= sinf(D3DXToRadian(m_fCrushAngle)) * 10;
		}
		if (dwCrushTime + 1000 < GetTickCount())
			m_bCrush = false;
	}
}

void CMonster::Render()
{
	if (m_fAngle > 360.f)
		m_fAngle = 1.f;
	if (m_fAngle < 0.f)
		m_fAngle = 359.f;

	//cout << m_fAngle << endl;

	m_fCarRotateAngle = (360.f - m_fAngle) - (m_iCarIndex*7.82f);

	m_iCarIndex = int((360.f - m_fAngle) / 7.82f);

	if (m_iCarIndex >= 46)
		m_iCarIndex = 45;
	POINT pt = CScroolMGR::GetInstance()->GetScroll();
	D3DXMatrixScaling(&m_tInfo.matScale, 1.f* (1.f - m_fCameraZoom), 1.f* (1.f - m_fCameraZoom), 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(m_fCarRotateAngle));
	D3DXMatrixTranslation(&m_tInfo.matTrans, (m_tInfo.vPos.x - pt.x)* (1.f - m_fCameraZoom),
		(m_tInfo.vPos.y - pt.y)* (1.f - m_fCameraZoom),
		m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Car2", L"Car2", m_iCarIndex);

	float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	float fCenterY = pTexInfo->tImgInfo.Height / 2.f;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));



	D3DXMatrixScaling(&m_tInfo.matScale, 1.f* (1.f - m_fCameraZoom), 1.f* (1.f - m_fCameraZoom), 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
	D3DXMatrixTranslation(&m_tInfo.matTrans, (m_vCrushElipse[0].x - pt.x)* (1.f - m_fCameraZoom), (m_vCrushElipse[0].y - pt.y)* (1.f - m_fCameraZoom), m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Back", L"Tile", 216);

	fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	fCenterY = pTexInfo->tImgInfo.Height / 2.f;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));





	D3DXMatrixScaling(&m_tInfo.matScale, 1.f* (1.f - m_fCameraZoom), 1.f* (1.f - m_fCameraZoom), 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
	D3DXMatrixTranslation(&m_tInfo.matTrans, (m_vCrushElipse[1].x - pt.x)* (1.f - m_fCameraZoom), (m_vCrushElipse[1].y - pt.y)* (1.f - m_fCameraZoom), m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Back", L"Tile", 216);

	fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	fCenterY = pTexInfo->tImgInfo.Height / 2.f;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));


	m_fCrushElipseLength = 30.f* (1.f - m_fCameraZoom);
	


}

void CMonster::Release()
{
}
