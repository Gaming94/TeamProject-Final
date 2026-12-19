#pragma once
#include "Obj.h"
class CStartingNumber :
	public CObj
{
public:
	CStartingNumber();
	virtual ~CStartingNumber();

	// CObj을(를) 통해 상속됨
	virtual void Initialize() override;
	virtual void Update() override;
	virtual void Render() override;
	virtual void Release() override;
public:
	DWORD dwOldTime;

	
	int YPoint;
};

