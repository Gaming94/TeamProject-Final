#pragma once
#include "Obj.h"
class CMAP :
	public CObj
{
public:
	CMAP();
	virtual ~CMAP();

	// CObj을(를) 통해 상속됨
	virtual void Initialize() override;
	virtual void Update() override;
	virtual void Render() override;
	virtual void Release() override;
};

