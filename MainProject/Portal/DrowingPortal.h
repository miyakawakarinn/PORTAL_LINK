
#pragma once

#include "../HuEngine.h"

class  DrowingPortal {
public:
    void Load();
    void Initialize();
    void Update();
    void ShowThePortal();
	void ResetThePortal();

private:
    HE::Sprite portalSpriteA_;
    HE::Sprite portalSpriteB_;
    HE::Math::Vector2 mousePos;
    HE::Math::Vector2 firstPortalPos = HE::Math::Vector2(-200.0f, -200.0f);
    float RenderingScale = 3.0f;
    float colliderMargin = 45.0f;
	bool isPressedLeftButton = false;
    bool isPressedRightButton = false;
    bool isPortalADrowing = false;
    bool isPortalBDrowing = false;
};