#include "stdafx.h"
#include "SingleTexture.h"


CSingleTexture::CSingleTexture()
	:m_pTexInfo(nullptr)
{
}


CSingleTexture::~CSingleTexture()
{
}

HRESULT CSingleTexture::InsertTexture(const TCHAR * pFilePath, const TCHAR * pStateKey, const int iCount)
{
	m_pTexInfo = new TEXINFO;
	ZeroMemory(m_pTexInfo, sizeof(TEXINFO));

	if (FAILED(D3DXGetImageInfoFromFile(pFilePath, &m_pTexInfo->tImgInfo)))
	{
		MessageBox(g_Handle, L"Image Info Get Fail", L"Fail", MB_OK);
		SafeDelete(m_pTexInfo);

		return E_FAIL;
	}

	


	if (FAILED(D3DXCreateTextureFromFileEx(CDevice::GetInstance()->GetDevice(),
		pFilePath,
		m_pTexInfo->tImgInfo.Width,
		m_pTexInfo->tImgInfo.Height,
		m_pTexInfo->tImgInfo.MipLevels,
		0,
		m_pTexInfo->tImgInfo.Format,
		D3DPOOL_MANAGED,
		D3DX_DEFAULT,
		D3DX_DEFAULT,
		0, nullptr, nullptr, &m_pTexInfo->pTexture)))
	{
		MessageBox(g_Handle, L"Image Info Create Fail", L"Fail", MB_OK);
		SafeDelete(m_pTexInfo);

		return E_FAIL;
	}


	return S_OK;
}

void CSingleTexture::Release()
{
	m_pTexInfo->pTexture->Release();
	SafeDelete(m_pTexInfo);
}
