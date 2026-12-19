#include "stdafx.h"
#include "StartingNumber.h"


CStartingNumber::CStartingNumber()
{
}


CStartingNumber::~CStartingNumber()
{
}

void CStartingNumber::Initialize()
{
	m_tInfo.vPos = { WINCX,WINCY * 0.5,0.f };
	m_tInfo.vDir = { 0.f ,0.f ,0.f };
	m_tInfo.vLook = { 1.f,0.f ,0.f };

	dwOldTime = GetTickCount();
	YPoint = 0;
	CntThree = 4;
}

void CStartingNumber::Update()
{
	if (CntThree != 1)
	{
		m_tInfo.vPos.x -= 15;

		if (dwOldTime + 50 < GetTickCount())
		{
			if (m_iCarIndex <= 12)
			{
				m_iCarIndex++;

				if (m_iCarIndex >= 12)
				{
					m_iCarIndex = 0;
				}
			}
			dwOldTime = GetTickCount();
		}

		if (m_tInfo.vPos.x <= 0)
		{
			m_tInfo.vPos.x = WINCX;
			CntThree--;
		}
	}

	if (CntThree == 1)
	{
		if (m_tInfo.vPos.x >= WINCX * 0.5)
		{
			//m_tInfo.vPos.x --;
			m_tInfo.vPos.x-=20;
		}
		if (m_tInfo.vPos.x >= WINCX * 0.5 - 30 && m_tInfo.vPos.x <= WINCX * 0.5 + 30)
		{
			//m_tInfo.vPos.y -= 30;
			YPoint += 20;
		}
		if (YPoint > 300)
			CntThree = 0;
	}

}

void CStartingNumber::Render()
{

	if (CntThree == 4)
	{
		D3DXMatrixScaling(&m_tInfo.matScale, 1.f, 1.f, 0.f);
		D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
		D3DXMatrixTranslation(&m_tInfo.matTrans,
			m_tInfo.vPos.x,
			m_tInfo.vPos.y,
			m_tInfo.vPos.z);

		m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

		CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

		const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Number3", L"Number3", m_iCarIndex);

		float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
		float fCenterY = pTexInfo->tImgInfo.Height / 2.f;

		CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
			&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));
	}
	else if (CntThree == 3)
	{
		D3DXMatrixScaling(&m_tInfo.matScale, 1.f, 1.f, 0.f);
		D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
		D3DXMatrixTranslation(&m_tInfo.matTrans,
			m_tInfo.vPos.x,
			m_tInfo.vPos.y,
			m_tInfo.vPos.z);

		m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

		CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

		const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Number2", L"Number2", m_iCarIndex);

		float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
		float fCenterY = pTexInfo->tImgInfo.Height / 2.f;

		CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
			&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));
	}
	else if (CntThree == 2)
	{
		D3DXMatrixScaling(&m_tInfo.matScale, 1.f, 1.f, 0.f);
		D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
		D3DXMatrixTranslation(&m_tInfo.matTrans,
			m_tInfo.vPos.x,
			m_tInfo.vPos.y,
			m_tInfo.vPos.z);

		m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

		CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

		const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Number1", L"Number1", m_iCarIndex);

		float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
		float fCenterY = pTexInfo->tImgInfo.Height / 2.f;

		CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
			&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));
	}
	else if (CntThree == 1)
	{
		D3DXMatrixScaling(&m_tInfo.matScale, 1.f * 0.5, 1.f * 0.5, 0.f);
		D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
		D3DXMatrixTranslation(&m_tInfo.matTrans,
			m_tInfo.vPos.x,
			m_tInfo.vPos.y  -80 - YPoint,
			m_tInfo.vPos.z);

		m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

		CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

		const TEXINFO* pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Start_Upper");

		float fCenterX = pTexInfo->tImgInfo.Width / 2.f;
		float fCenterY = pTexInfo->tImgInfo.Height / 2.f;

		CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
			&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));

		////////////////////////////////////////

		D3DXMatrixScaling(&m_tInfo.matScale, 1.f * 0.5, 1.f * 0.5, 0.f);
		D3DXMatrixRotationZ(&m_tInfo.matRotate, D3DXToRadian(0));
		D3DXMatrixTranslation(&m_tInfo.matTrans,
			m_tInfo.vPos.x,
			m_tInfo.vPos.y + YPoint,
			m_tInfo.vPos.z);

		m_tInfo.matWorld = m_tInfo.matScale * m_tInfo.matRotate * m_tInfo.matTrans;

		CDevice::GetInstance()->GetSprite()->SetTransform(&m_tInfo.matWorld);

		pTexInfo = CTextureMGR::GetInstance()->GetTexture(L"Start_Under");

		fCenterX = pTexInfo->tImgInfo.Width / 2.f;
		fCenterY = pTexInfo->tImgInfo.Height / 2.f;

		CDevice::GetInstance()->GetSprite()->Draw(pTexInfo->pTexture, nullptr,
			&D3DXVECTOR3(fCenterX, fCenterY, 0.f), nullptr, D3DCOLOR_ARGB(255, 255, 255, 255));


		//////////////////////////////////////////////////////////////////////////////////////////
	}
}


void CStartingNumber::Release()
{
}
