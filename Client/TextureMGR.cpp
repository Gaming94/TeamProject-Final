#include "stdafx.h"
#include "TextureMGR.h"
#include "SingleTexture.h"
#include "MultiTexture.h"

IMPLEMENT_SINGLETON(CTextureMGR)

CTextureMGR::CTextureMGR()
{
}


CTextureMGR::~CTextureMGR()
{
}

const TEXINFO * CTextureMGR::GetTexture(const TCHAR * pObjKey, const TCHAR * pStateKey, const int & iCount)
{
	auto Iter_Find = m_MapTex.find(pObjKey);


	if (m_MapTex.end() == Iter_Find)
		return nullptr;

	return Iter_Find->second->GetTexture(pStateKey, iCount);
}

HRESULT CTextureMGR::InsertTexture(const TCHAR * pFilePath, const TCHAR * pObjKey, TEX_TYPE eType, const TCHAR * pStateKey, const int & iCount)
{
	auto Iter_Find = m_MapTex.find(pObjKey);

	if (m_MapTex.end() == Iter_Find)
	{
		CTexture* pTexture = nullptr;

		switch (eType)
		{
		case TEX_SINGLE:
			pTexture = new CSingleTexture;
			break;
		case TEX_MULTI:
			pTexture = new CMultiTexture;
			break;
		}

		if (FAILED(pTexture->InsertTexture(pFilePath, pStateKey, iCount)))
		{
			SafeDelete(pTexture);
			MessageBox(g_Handle, L"InsertTexture Fail", L"Fail", MB_OK);
			return E_FAIL;
		}

		m_MapTex.insert({ pObjKey, pTexture });
	}
	else if (TEX_MULTI == eType)
	{
		if (FAILED(m_MapTex[pObjKey]->InsertTexture(pFilePath, pStateKey, iCount)))
		{
			MessageBox(g_Handle, L"InsertTexture Fail", L"Fail", MB_OK);
			return E_FAIL;
		}
	}
	return S_OK;
}


void CTextureMGR::Release()
{
	for_each(m_MapTex.begin(), m_MapTex.end(),
		[](auto& MyPair)
	{
		SafeDelete(MyPair.second);
	});

	m_MapTex.clear();
}


void CTextureMGR::Initialize_Texture()
{
	// 불러올 이미지 미리 로드
	InsertTexture(L"../Texture/Tile/Tile%d.png", L"Back", TEX_MULTI, L"Tile", 217);
	InsertTexture(L"../Texture/Car1/SkidMark.png", L"Skid", TEX_SINGLE);
	InsertTexture(L"../Texture/BackGround.png", L"BG", TEX_SINGLE);
	InsertTexture(L"../Texture/Buster/Buster%d.png", L"Buster", TEX_MULTI, L"Buster", 5);
	InsertTexture(L"../Texture/Buster/A%d.png", L"Buster2", TEX_MULTI, L"Buster2", 5);

	//Player
	InsertTexture(L"../Texture/Car1/Car_%d.png", L"Car1", TEX_MULTI, L"Car1", 47);
	InsertTexture(L"../Texture/Car2/Car_%d.png", L"Car2", TEX_MULTI, L"Car2", 46);

	//Numbering
	InsertTexture(L"../Texture/1/a%d.png", L"Number1", TEX_MULTI, L"Number1", 13);
	InsertTexture(L"../Texture/2/b%d.png", L"Number2", TEX_MULTI, L"Number2", 13);
	InsertTexture(L"../Texture/3/c%d.png", L"Number3", TEX_MULTI, L"Number3", 13);

	//Start
	InsertTexture(L"../Texture/Start_Upper.png", L"Start_Upper", TEX_SINGLE);
	InsertTexture(L"../Texture/Start_Under.png", L"Start_Under", TEX_SINGLE);
	InsertTexture(L"../Texture/Miter/Miter1.png", L"Miter1", TEX_SINGLE);
	InsertTexture(L"../Texture/Miter/Miter2.png", L"Miter2", TEX_SINGLE);

}
