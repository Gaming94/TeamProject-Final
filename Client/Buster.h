#pragma once
#include "Obj.h"
class CBuster :
	public CObj
{
public:
	CBuster();
	virtual ~CBuster();

	// CObj을(를) 통해 상속됨
	virtual void Initialize() override;
	virtual void Update() override;
	virtual void Render() override;
	virtual void Release() override;
private:
	int m_iBusterType;
	int m_iBusterTIme;
};

