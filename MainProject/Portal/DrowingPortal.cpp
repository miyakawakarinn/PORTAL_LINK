

 //MouseCursor.cpp
//デバッグ用 		OutputDebugString(L"DrawThePortal");


#include "DrowingPortal.h"

using namespace HE;

void DrowingPortal::Load()
{
	PortalSpriteA_ = Sprite("MagicCircleKari.png");
	PortalSpriteB_ = Sprite("MagicCircleKari.png");
	RenderingPath->AddSprite(&PortalSpriteA_, -30);
	RenderingPath->AddSprite(&PortalSpriteB_, -30);
}

void DrowingPortal::Initialize()
{
	PortalSpriteA_.params.siz = Math::Vector2(PortalSpriteA_.GetTextureSize()) * RenderingScale;
	PortalSpriteB_.params.siz = Math::Vector2(PortalSpriteB_.GetTextureSize()) * RenderingScale;
	PortalSpriteA_.params.pos = Math::Vector2(-200.0f,-200.0f);
	PortalSpriteB_.params.pos = Math::Vector2(-200.0f,-200.0f);
	PortalSpriteA_.SetHidden(true);
	PortalSpriteB_.SetHidden(true);
}

void DrowingPortal::Update()
{
	mousePos = InputSystem.Mouse.GetPosition();

	if (InputSystem.Mouse.isPressed.leftButton)
	{
		ShowThePortal();
	}

	if (InputSystem.Mouse.isPressed.rightButton)
	{
		ResetThePortal();
	}

	if (!InputSystem.Mouse.isPressed.leftButton ||
		!InputSystem.Mouse.isPressed.rightButton)
	{
	isPressedLeftButton = false;
    }
}

void DrowingPortal::ShowThePortal()
{
	if (!isPressedLeftButton) {
		isPressedLeftButton = true;
		if (isPortalADrowing && isPortalBDrowing)
		{
			return;
		}
		if (!isPortalADrowing && !isPortalBDrowing && mouseNum == 0)
		{
			isPortalADrowing = true;
			PortalSpriteA_.params.pos = Math::Vector2(mousePos);
			PortalSpriteA_.SetHidden(false);
			return;
		}
		else if (isPortalADrowing && !isPortalBDrowing)
		{
			isPortalBDrowing = true;
			PortalSpriteB_.params.pos = Math::Vector2(mousePos);
			PortalSpriteB_.SetHidden(false);
			return;
		}
	}
}

void DrowingPortal::ResetThePortal()
{
	if (!isPressedRightButton)
	{
		isPortalADrowing = false;
		isPortalBDrowing = false;
		PortalSpriteA_.SetHidden(true);
		PortalSpriteB_.SetHidden(true);
	}//ポータルを二つ出せるようにしよう
}