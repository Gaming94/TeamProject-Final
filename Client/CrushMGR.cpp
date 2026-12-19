#include "stdafx.h"
#include "CrushMGR.h"
#include "Obj.h"

IMPLEMENT_SINGLETON(CCrushMGR)

CCrushMGR::CCrushMGR()
{
}


CCrushMGR::~CCrushMGR()
{
}

void CCrushMGR::ElipseToElipse(CObj * Att, CObj * Target)
{
	if (CrushCheck_Elipse(Att, Target))
	{
		Att->Set_Crush();
		Target->Set_Crush();
		Att->Set_CrushTime();
		Target->Set_CrushTime();
	}
}

bool CCrushMGR::CrushCheck_Elipse(CObj * Att, CObj * Target)
{
	for (int i = 0; i < 2; ++i)
	{
		for (int j = 0; j < 2; ++j)
		{
			float w = Att->Get_CrushElipsePOINT()[i].x - Target->Get_CrushElipsePOINT()[j].x;
			float h = Att->Get_CrushElipsePOINT()[i].y - Target->Get_CrushElipsePOINT()[j].y;
			float d = sqrtf(w*w + h*h);

			if (d <= (Att->Get_CrushElipseLength() + Target->Get_CrushElipseLength()))
			{

				D3DXVECTOR3 CrushDir = Target->Get_CrushElipsePOINT()[j] - Att->Get_CrushElipsePOINT()[i];
				D3DXVec3Normalize(&CrushDir, &CrushDir);
				
				
				float CrushAngle = D3DXVec3Dot(&CrushDir, &D3DXVECTOR3(1.f, 0.f, 0.f));
				


				CrushAngle = acosf(CrushAngle) *180.f / 3.14f;

				if (Att->Get_CrushElipsePOINT()[i].y < Target->Get_CrushElipsePOINT()[j].y)
					CrushAngle *= -1.f;
				

				system("cls");
					cout << CrushAngle << endl;
				Att->Set_CrushAngle(CrushAngle);
				Target->Set_CrushAngle(CrushAngle);
				

				return true;
			}
		}
	}


	return false;
}
