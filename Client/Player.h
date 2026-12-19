#pragma once
#include "Obj.h"
class CPlayer :
	public CObj
{
public:
	CPlayer();
	virtual ~CPlayer();

public:
	// CObj을(를) 통해 상속됨
	virtual void Initialize() override;
	virtual void Update() override;
	virtual void Render() override;
	virtual void Release() override;
public:
	void KeyCheck();
	void Drift();
private:
	bool m_bDraft_R;
	bool m_bDraft_L;
	bool m_bDraftAfter_R;
	bool m_bDraftAfter_L;

	int m_iBosterCarColor;
	int m_iBosterScail;


	float m_fDAngle;
	float m_fDSpeed;

	

	DWORD m_dwDraftAfterTime;
	DWORD m_dwBusterTime;
};

