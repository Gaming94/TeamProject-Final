#pragma once
class CDevice
{
	DECLARE_SINGLETON(CDevice)

public:
	CDevice();
	~CDevice();

public:
	LPDIRECT3DDEVICE9 GetDevice() { return m_pDevice; }
	LPD3DXSPRITE GetSprite() { return m_pSprite; }

public:
	HRESULT InitDevice();
	void Release();
	void Render_Begin();
	void Render_End();

private:
	void SetParameters(D3DPRESENT_PARAMETERS& d3dpp);
private:
	LPDIRECT3D9 m_p3D;
	LPDIRECT3DDEVICE9 m_pDevice;
	LPD3DXSPRITE		m_pSprite;
};

