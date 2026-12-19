#pragma once
class CObj;
class CCrushMGR
{
	DECLARE_SINGLETON(CCrushMGR)
public:
	CCrushMGR();
	~CCrushMGR();

public:
	void ElipseToElipse(CObj* Att, CObj* Target);
	bool CrushCheck_Elipse(CObj* Att, CObj* Target);
};

