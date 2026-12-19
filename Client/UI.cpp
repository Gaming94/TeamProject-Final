#include "stdafx.h"
#include "UI.h"
#include "Player.h"

CUI::CUI()
{
}


CUI::~CUI()
{
}

void CUI::Initialize()
{
	m_tInfo.vPos = { 0.f,0.f,0.f };
	m_tInfo.vDir = { 0.f ,0.f ,0.f };
	m_tInfo.vLook = { 1.f,0.f ,0.f };

	m_MiterSpeed = 200.f / 25.f;
}

void CUI::Update()
{
}

void CUI::Render()
{
	POINT pt = CScroolMGR::GetInstance()->GetScroll();
	D3DXMatrixScaling(&m_tInfo.matScale, 1.f, 1.f, 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(-0.f));
	D3DXMatrixTranslation(&m_tInfo.matTrans, 0,
		WINCY-130, m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Miter1");

	float fCenterX = 0;
	float fCenterY = 0;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(150, 0, 255, 255));





	D3DXMatrixScaling(&m_tInfo.matScale, 1.f, 1.f, 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(m_MiterSpeed*CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetSpeed()));
	D3DXMatrixTranslation(&m_tInfo.matTrans, 100,
		WINCY - 30, m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Miter2");

	fCenterX = pTexInfo->tImgInfo.Width;
	fCenterY = 0;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));










	
	D3DXMatrixScaling(&m_tInfo.matScale, 0.2f, 0.2, 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(-0.f));
	D3DXMatrixTranslation(&m_tInfo.matTrans, WINCX - 204.8f,
		0, m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"BG");

	fCenterX = 0;
	fCenterY = 0;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(150, 0, 255, 255));

	//////////////////////////////////////////////////////////////////////////////////////

	D3DXMatrixScaling(&m_tInfo.matScale, 0.1f, 0.1f,0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetAngle()));
	D3DXMatrixTranslation(&m_tInfo.matTrans, WINCX - 204.8f + (CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetInfo().vPos.x/20) ,
		CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetInfo().vPos.y/20,
		m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Car1", L"Car1", CObjMGR::GetInstance()->GetOBJ(OBJ_PLAYER).back()->GetIndex());

	fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	fCenterY = pTexInfo->tImgInfo.Height / 2.f;


	int Rand1 = rand() % 100+156;
	int Rand2 = rand() % 100 +156;
	int Rand3 = rand() % 256;

	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 0, Rand2, Rand1));









	D3DXMatrixScaling(&m_tInfo.matScale, 0.1f, 0.1f, 0.f);
	D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(CObjMGR::GetInstance()->GetOBJ(OBJ_MON).back()->GetAngle()));
	D3DXMatrixTranslation(&m_tInfo.matTrans, WINCX - 204.8f + (CObjMGR::GetInstance()->GetOBJ(OBJ_MON).back()->GetInfo().vPos.x / 20),
		CObjMGR::GetInstance()->GetOBJ(OBJ_MON).back()->GetInfo().vPos.y / 20,
		m_tInfo.vPos.z);

	m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

	CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

	pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Car2", L"Car2", CObjMGR::GetInstance()->GetOBJ(OBJ_MON).back()->GetIndex());

	fCenterX = pTexInfo->tImgInfo.Width / 2.f;
	fCenterY = pTexInfo->tImgInfo.Height / 2.f;




	CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
		&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 0, 0, 150));






}

void CUI::Release()
{
}
