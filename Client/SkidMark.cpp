#include "stdafx.h"
#include "SkidMark.h"


CSkidMark::CSkidMark()
{
}


CSkidMark::~CSkidMark()
{
}

void CSkidMark::Initialize()
{
	m_tInfo.vDir = { 0.f ,0.f ,0.f };
	m_tInfo.vLook = { 1.f,0.f ,0.f };
	m_dwSkidTime = (DWORD)GetTickCount();
}

void CSkidMark::Update()
{
	if (m_dwSkidTime + 3000 < (DWORD)GetTickCount())
		m_bObjdie = true;
}

void CSkidMark::Render()
{
	POINT pt = CScroolMGR::GetInstance()->GetScroll();
	D3DXMatrixScaling(&m_tInfo.matScale, 1.f* (1.f - m_fCameraZoom), 1.f* (1.f - m_fCameraZoom), 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(m_fAngle));
	D3DXMatrixTranslation(&m_tInfo.matTrans, (m_tInfo.vPos.x - pt.x)* (1.f - m_fCameraZoom),
		(m_tInfo.vPos.y - pt.y)* (1.f - m_fCameraZoom),
		m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Skid");

	float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	float fCenterY = pTexInfo->tImgInfo.Height / 2.f;



	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));
}

void CSkidMark::Release()
{
}
