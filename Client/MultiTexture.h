#pragma once
#include "Texture.h"
class CMultiTexture :
	public CTexture
{
public:
	CMultiTexture();
	virtual ~CMultiTexture();

public:
	// CTexture을(를) 통해 상속됨
	virtual const TEXINFO * GetTexture(const TCHAR * pStateKey, const int & iIndex) override;
	virtual HRESULT InsertTexture(const TCHAR * pFilePath, const TCHAR * pStateKey, const int iCount) override;
	virtual void Release() override;
private:
	map<wstring, vector<TEXINFO*>> m_mapMultiTex;
};

