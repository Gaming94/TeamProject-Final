#pragma once
#include "Obj.h"
class CSkidMark :
	public CObj
{
public:
	CSkidMark();
	virtual ~CSkidMark();

	// CObj을(를) 통해 상속됨
	virtual void Initialize() override;
	virtual void Update() override;
	virtual void Render() override;
	virtual void Release() override;
private:
	DWORD m_dwSkidTime;
};

