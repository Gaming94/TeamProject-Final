#include "stdafx.h"
#include "Buster.h"


CBuster::CBuster()
	:m_iBusterTIme(255)
{
}


CBuster::~CBuster()
{
}

void CBuster::Initialize()
{
	m_tInfo.vDir = { 0.f ,0.f ,0.f };
	m_tInfo.vLook = { 1.f,0.f ,0.f };
	m_iBusterType = rand() % 5;
}

void CBuster::Update()
{
	if (m_iBusterTIme < 0)
		m_bObjdie = true;
}

void CBuster::Render()
{
	POINT pt = CScroolMGR::GetInstance()->GetScroll();
	if (CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetBoost())
		D3DXMatrixScaling(&m_tInfo.matScale, 5.f* (1.f - m_fCameraZoom), 5.f* (1.f - m_fCameraZoom), 0.f);
	else
		D3DXMatrixScaling(&m_tInfo.matScale, 1.f* (1.f - m_fCameraZoom), 1.f* (1.f - m_fCameraZoom), 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(m_fAngle));
	D3DXMatrixTranslation(&m_tInfo.matTrans, (m_tInfo.vPos.x - pt.x)* (1.f - m_fCameraZoom),
		(m_tInfo.vPos.y - pt.y)* (1.f - m_fCameraZoom),
		m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	const TEXINFO* pTexInfo = nullptr;
		
		if(CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetBoost())
			pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Buster2", L"Buster2", m_iBusterType);
		else
			pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Buster", L"Buster", m_iBusterType);


	float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	float fCenterY = pTexInfo->tImgInfo.Height / 2.f;



	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(m_iBusterTIme, 255, 255, 255));

	m_iBusterTIme -= 40;
}

void CBuster::Release()
{
}
