#include "stdafx.h"
#include "Maingame.h"
#include "Obj.h"
#include "Player.h"


CMaingame::CMaingame()
{
}


CMaingame::~CMaingame()
{
	Release();
}

void CMaingame::Initialize()
{
	CDevice::GetInstance()->InitDevice();
	CTextureMGR::GetInstance()->Initialize_Texture();
	CObjMGR::GetInstance()->Initialize();
	srand(unsigned(time(nullptr)));
}

void CMaingame::Update()
{
	CObjMGR::GetInstance()->Update();
}

void CMaingame::Render()
{
	CDevice::GetInstance()->Render_Begin();


	CObjMGR::GetInstance()->Render();

	CDevice::GetInstance()->Render_End();
}

void CMaingame::Release()
{
	CObjMGR::GetInstance()->DestroyInstance();
	CTextureMGR::GetInstance()->DestroyInstance();
	CDevice::GetInstance()->DestroyInstance();
}
