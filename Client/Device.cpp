#include "stdafx.h"
#include "Device.h"

IMPLEMENT_SINGLETON(CDevice)

CDevice::CDevice()
	: m_p3D(nullptr), m_pDevice(nullptr), m_pSprite(nullptr)
{
}

CDevice::~CDevice()
{
	Release();
}

HRESULT CDevice::InitDevice()
{																 			
	m_p3D = Direct3DCreate9(D3D_SDK_VERSION);								
																			
	D3DCAPS9 DeviceCap;														
	ZeroMemory(&DeviceCap, sizeof(DeviceCap));								
																			
	if (FAILED(m_p3D->GetDeviceCaps(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL,		
		&DeviceCap)))														
	{							
		MessageBox(g_Handle, L"DeviceCaps Fail", L"Fail", MB_OK);
		return E_FAIL;														
	}																		
																			
	DWORD vp;																
	if (DeviceCap.DevCaps & D3DDEVCAPS_HWTRANSFORMANDLIGHT)					
		vp = D3DCREATE_HARDWARE_VERTEXPROCESSING;							
	else																	
		vp = D3DCREATE_SOFTWARE_VERTEXPROCESSING;							
																			
	D3DPRESENT_PARAMETERS d3dpp;											
	SetParameters(d3dpp);													
																			
	if (FAILED(m_p3D->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL,		
		g_Handle, vp, &d3dpp, &m_pDevice)))									
	{		
		MessageBox(g_Handle, L"Device Craete Fail", L"Fail", MB_OK);
		return E_FAIL;														
	}																		

	if (FAILED(D3DXCreateSprite(m_pDevice, &m_pSprite)))
	{
		MessageBox(g_Handle, L"Sprite Craete Fail", L"Fail", MB_OK);
		return E_FAIL;
	}

	return S_OK;
}

void CDevice::Release()
{

	if (m_pSprite)
		m_pSprite->Release();

	if (m_pDevice)
		m_pDevice->Release();

	if (m_p3D)
		m_p3D->Release();
}

void CDevice::Render_Begin()
{
	m_pDevice->Clear(0, nullptr, D3DCLEAR_STENCIL | D3DCLEAR_ZBUFFER | D3DCLEAR_TARGET,
		D3DCOLOR_ARGB(255, 0, 0, 255), 1.f, 0.f);

	m_pDevice->BeginScene();
	m_pSprite->Begin(D3DXSPRITE_ALPHABLEND);
}

void CDevice::Render_End()
{
	m_pSprite->End();
	m_pDevice->EndScene();

	m_pDevice->Present(nullptr, nullptr, nullptr, nullptr);
}

void CDevice::SetParameters(D3DPRESENT_PARAMETERS & d3dpp)
{
	
	d3dpp.BackBufferWidth = WINCX;
	d3dpp.BackBufferHeight = WINCY;

	
	d3dpp.BackBufferFormat = D3DFMT_A8R8G8B8;

	
	d3dpp.BackBufferCount = 1;

	
	d3dpp.MultiSampleType = D3DMULTISAMPLE_NONE;
	d3dpp.MultiSampleQuality = 0;

	
	d3dpp.SwapEffect = D3DSWAPEFFECT_DISCARD;

	
	d3dpp.hDeviceWindow = g_Handle;

	
	d3dpp.Windowed = TRUE;

	
	d3dpp.EnableAutoDepthStencil = TRUE;
	d3dpp.AutoDepthStencilFormat = D3DFMT_D24S8;

	d3dpp.Flags = 0;

	
	d3dpp.FullScreen_RefreshRateInHz = D3DPRESENT_RATE_DEFAULT;

	
	d3dpp.PresentationInterval = D3DPRESENT_INTERVAL_DEFAULT;
}
