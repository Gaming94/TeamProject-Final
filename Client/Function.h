#pragma once

template <typename T>
void SafeDelete(T& ptr)
{
	if (ptr)
	{
		delete ptr;
		ptr = nullptr;
	}
}










class CObj;
template <typename T>
class CFactory
{
public:
	static CObj* CreateObj()
	{
		CObj* pObj = new T;
		pObj->Initialize();

		return pObj;
	}

	static CObj* CreateObj(float DX, float DY,float angle)
	{
		CObj* pObj = new T;
		pObj->Initialize();
		pObj->Set_Location(DX, DY);
		pObj->Set_Angle(angle);

		return pObj;
	}
};