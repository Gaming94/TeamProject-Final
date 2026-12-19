#pragma once
class CObj;
class CObjMGR
{
	DECLARE_SINGLETON(CObjMGR)
private:
	CObjMGR();
	~CObjMGR();
public:
	bool Get_GameStart() { return m_bGameStart; }

public:
	list<CObj*>& GetOBJ(OBJID eID) { return m_ListOBJ[eID]; }
	void AddObject(CObj* obj, OBJID eID)
	{
		m_ListOBJ[eID].push_back(obj);
	}
public:
	void Initialize();
	void Update();
	void Render();
	void Release();

private:
	list<CObj*> m_ListOBJ[OBJ_END];
	bool m_bGameStart;
};

