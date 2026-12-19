#include "stdafx.h"
#include "ObjMGR.h"
#include "Obj.h"
#include "MAP.h"
#include "Monster.h"
#include "Player.h"
#include "UI.h"
#include "StartingNumber.h"

IMPLEMENT_SINGLETON(CObjMGR)
CObjMGR::CObjMGR()
	:m_bGameStart(false)
{
}


CObjMGR::~CObjMGR()
{
	Release();
}

void CObjMGR::Initialize()
{
	CObj* pObj = new CMAP;
	m_ListOBJ[OBJ_MAP].push_back(pObj);
	pObj = new CMonster;
	m_ListOBJ[OBJ_MON].push_back(pObj);
	pObj = new CPlayer;
	m_ListOBJ[OBJ_PLAYER].push_back(pObj);
	pObj = new CUI;
	m_ListOBJ[OBJ_UI].push_back(pObj);
	pObj = new CStartingNumber;
	m_ListOBJ[OBJ_STARTNUM].push_back(pObj);


	for (int i = 0; i < OBJ_END; ++i)
	{
		for (auto& OBJ : m_ListOBJ[i])
			OBJ->Initialize();
	}
}

void CObjMGR::Update()
{
	if (!m_bGameStart)
	{
		//if (GetAsyncKeyState(VK_RETURN))
		if(CObjMGR::GetInstance()->GetOBJ(OBJ_STARTNUM).back()->Get_CountGame() == 0)
			m_bGameStart = true;
	}

		for (int i = 0; i < OBJ_END; ++i)
		{
			auto START = m_ListOBJ[i].begin();
			auto END = m_ListOBJ[i].end();
			for (; START != END;)
			{
				(*START)->Update();
				if ((*START)->GetDie())
				{
					SafeDelete(*START);
					START = m_ListOBJ[i].erase(START);
				}
				else
					++START;
			}
		}

}

void CObjMGR::Render()
{
	for (int i = 0; i < OBJ_END; ++i)
	{
		for (auto& OBJ : m_ListOBJ[i])
			OBJ->Render();
	}
}

void CObjMGR::Release()
{
	for (int i = 0; i < OBJ_END; ++i)
	{
		for_each(m_ListOBJ[i].begin(), m_ListOBJ[i].end(), SafeDelete<CObj*>);
		m_ListOBJ[i].clear();
	}
}
