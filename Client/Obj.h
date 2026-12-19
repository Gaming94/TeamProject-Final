#pragma once
class CObj
{
public:
	CObj();
	virtual ~CObj();


public:
	INFO& GetInfo() { return m_tInfo; }

	D3DXVECTOR3* Get_CrushElipsePOINT() { return m_vCrushElipse; }
	float Get_CrushElipseLength() { return m_fCrushElipseLength; }

	float GetAngle() { return m_fCarRotateAngle; }
	int GetIndex() { return m_iCarIndex; }
	float GetZoom() { return m_fCameraZoom; }
	bool GetDie() { return m_bObjdie; }
	bool GetBoost() { return m_bBuster; }
	float GetSpeed() { return m_fSpeed; }

	int Get_CountGame() { return CntThree; }


public:
	
	void Set_Location(float X, float Y)
	{
		m_tInfo.vPos = { X,Y,0.f };
	}
	void Set_Angle(float angle)
	{
		m_fAngle = angle;
	}
	void Set_CrushAngle(float angle)
	{
		m_fCrushAngle = angle;
	}
	void Set_Crush()
	{
		m_bCrush = true;
	}
	void Set_CrushTime()
	{
		dwCrushTime = (DWORD)GetTickCount();
	}
public:
	virtual void Initialize() = 0;
	virtual void Update() = 0;
	virtual void Render() = 0;
	virtual void Release() = 0;

protected:
	INFO m_tInfo;
	
	D3DXVECTOR3 m_vCrushElipse[2];
	float m_fCrushElipseLength;
	DWORD dwCrushTime;

	int m_iCarIndex;

	int m_iCrushIndex;

	float m_fSpeed;
	float m_fAngle;
	float m_fCarRotateAngle;
	float m_fCrushAngle;
	
	bool m_bObjdie;
	bool m_bCrush;
	bool m_bBuster;


	static float m_fCameraZoom;


	int CntThree;
};

