#include "stdafx.h"
#include "MultiTexture.h"


CMultiTexture::CMultiTexture()
{
}


CMultiTexture::~CMultiTexture()
{
	Release();
}

const TEXINFO * CMultiTexture::GetTexture(const TCHAR * pStateKey, const int & iIndex)
{
	auto Iter = m_mapMultiTex.find(pStateKey);

	if (Iter == m_mapMultiTex.end())
	return nullptr;

	return Iter->second[iIndex];
}

HRESULT CMultiTexture::InsertTexture(const TCHAR * pFilePath, const TCHAR * pStateKey, const int iCount)
{
	TCHAR FullPath[MAX_PATH] = L"";
	TEXINFO*	m_pTexInfo = nullptr;

	for (int i = 0; i < iCount; ++i)
	{
		swprintf_s(FullPath, pFilePath, i);

		m_pTexInfo = new TEXINFO;
		ZeroMemory(m_pTexInfo, sizeof(TEXINFO));

		if (FAILED(D3DXGetImageInfoFromFile(FullPath, &m_pTexInfo->tImgInfo)))
		{
			MessageBox(g_Handle, L"Image Info Get Fail", L"Fail", MB_OK);
			SafeDelete(m_pTexInfo);
			return E_FAIL;
		}


	

		if (FAILED(D3DXCreateTextureFromFileEx(CDevice::GetInstance()->GetDevice(),
			FullPath,
			m_pTexInfo->tImgInfo.Width,
			m_pTexInfo->tImgInfo.Height,
			m_pTexInfo->tImgInfo.MipLevels,
			0,
			m_pTexInfo->tImgInfo.Format,
			D3DPOOL_MANAGED,
			D3DX_DEFAULT,
			D3DX_DEFAULT,
			D3DCOLOR_XRGB(212, 192, 212), nullptr, nullptr, &m_pTexInfo->pTexture)))
		{
			MessageBox(g_Handle, L"Image Info Create Fail", L"Fail", MB_OK);
			SafeDelete(m_pTexInfo);

			return E_FAIL;
		}

		m_mapMultiTex[pStateKey].push_back(m_pTexInfo);
		
	}
	return S_OK;
}

void CMultiTexture::Release()
{
	for (auto& MyPair : m_mapMultiTex)
	{
		for_each(MyPair.second.begin(), MyPair.second.end(),
			[](auto& pTexInfo)
		{
			pTexInfo->pTexture->Release();
			SafeDelete(pTexInfo);
		});

		MyPair.second.clear();
		MyPair.second.shrink_to_fit();
	}

	m_mapMultiTex.clear();
}
