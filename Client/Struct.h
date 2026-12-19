#pragma once



struct TEXINFO
{
	// IDirect3DTexture9: 이미지 한장을 제어할 Com객체
	LPDIRECT3DTEXTURE9	pTexture;

	// D3DXIMAGE_INFO: 이미지 한장의 정보를 기록할 구조체
	D3DXIMAGE_INFO		tImgInfo;
};

struct TILE
{
	D3DXVECTOR3 vPos;
	D3DXVECTOR3 vSize;
	BYTE byOption;
	BYTE byDrawID;
};

struct INFO
{
	D3DXVECTOR3 vPos;
	D3DXVECTOR3 vDir;
	D3DXVECTOR3 vLook;

	D3DXMATRIX matScale;
	D3DXMATRIX matRotate;
	D3DXMATRIX matTrans;
	D3DXMATRIX matWorld;
};

static D3DXVECTOR3 GetMouse(void)
{
	POINT	pt;

	GetCursorPos(&pt);
	ScreenToClient(g_Handle, &pt);

	return D3DXVECTOR3(float(pt.x), float(pt.y), 0.f);
}