

 //MouseCursor.cpp
//デバッグ用 		OutputDebugString(L"DrawThePortal");


#include "DrowingPortal.h"

using namespace HE;

void DrowingPortal::Load()
{
	portalSpriteA_ = Sprite("MagicCircleKari.png");
	portalSpriteB_ = Sprite("MagicCircleKari.png");
	RenderingPath->AddSprite(&portalSpriteA_, -30);
	RenderingPath->AddSprite(&portalSpriteB_, -30);
}

void DrowingPortal::Initialize()
{
	portalSpriteA_.params.siz = Math::Vector2(portalSpriteA_.GetTextureSize()) * RenderingScale;
	portalSpriteB_.params.siz = Math::Vector2(portalSpriteB_.GetTextureSize()) * RenderingScale;
	portalSpriteA_.params.pivot = Math::Vector2(0.5f, 0.5f);
	portalSpriteB_.params.pivot = Math::Vector2(0.5f, 0.5f);
	portalSpriteA_.params.pos = firstPortalPos;
	portalSpriteB_.params.pos = firstPortalPos;
	portalSpriteA_.SetHidden(true);
	portalSpriteB_.SetHidden(true);

	Math::Rectangle portalCollision_;
	portalCollision_.x = portalSpriteA_.params.pos.x;
	portalCollision_.y = portalSpriteA_.params.pos.y;
	portalCollision_.width = portalSpriteA_.params.siz.x - colliderMargin;
	portalCollision_.height = portalSpriteA_.params.siz.y - colliderMargin;


	Math::Rectangle portalCollisionB_;
	portalCollisionB_.x = portalSpriteB_.params.pos.x;
	portalCollisionB_.y = portalSpriteB_.params.pos.y;
	portalCollisionB_.width = portalSpriteB_.params.siz.x - colliderMargin;
	portalCollisionB_.height = portalSpriteB_.params.siz.y - colliderMargin;
}

void DrowingPortal::Update()
{
	mousePos = InputSystem.Mouse.GetPosition();

	if (InputSystem.Mouse.was.leftButton == Mouse::ButtonStateTracker::PRESSED)
	{
		ShowThePortal();
	}

	if (InputSystem.Mouse.was.rightButton == Mouse::ButtonStateTracker::PRESSED)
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
	if (!isPressedLeftButton)
	{
		isPressedLeftButton = true;
		if (isPortalADrowing && isPortalBDrowing)
		{
			return;
		}
		if (!isPortalADrowing && !isPortalBDrowing)
		{
			isPortalADrowing = true;
			portalSpriteA_.params.pos = Math::Vector2(mousePos);
			portalSpriteA_.SetHidden(false);
			return;
		}
	    if (isPortalADrowing && !isPortalBDrowing)
		{
			isPortalBDrowing = true;
			portalSpriteB_.params.pos = Math::Vector2(mousePos);
			portalSpriteB_.SetHidden(false);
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
		portalSpriteA_.SetHidden(true);
		portalSpriteB_.SetHidden(true);
	}
}