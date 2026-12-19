#pragma once
class CTexture;
class CTextureMGR
{
	DECLARE_SINGLETON(CTextureMGR)
private:
	CTextureMGR();
	~CTextureMGR();

public:
	const TEXINFO* GetTexture(const TCHAR* pObjKey, const TCHAR* pStateKey = L"",
		const int& iCount = 0);

	HRESULT InsertTexture(const TCHAR* pFilePath, const TCHAR* pObjKey, TEX_TYPE eType,
		const TCHAR* pStateKey = L"",
		const int& iCount = 0 );

	void Initialize_Texture();
	void Release();
private:
	map<wstring, CTexture*> m_MapTex;
};

