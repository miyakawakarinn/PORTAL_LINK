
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
    HE::Sprite PortalSpriteA_;
    HE::Sprite PortalSpriteB_;
    HE::Math::Vector2 mousePos;
    int mouseNum = 0;
    float RenderingScale = 3.0f;
	bool isPressedLeftButton = false;
    bool isPressedRightButton = false;
    bool isPortalADrowing = false;
    bool isPortalBDrowing = false;
};