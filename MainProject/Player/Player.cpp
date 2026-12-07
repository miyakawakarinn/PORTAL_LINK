
//
// BG.cpp
//

#include "Player.h"

using namespace HE;

void Player::Load()
{
    sprite_ = Sprite("player_kari.png");
    RenderingPath->AddSprite(&sprite_, -10);
}

void Player::Initialize()
{
    sprite_.params.siz = sprite_.GetTextureSize();
    sprite_.params.pos = Math::Vector2(100.0f, 100.0f);
}

void Player::Update()
{

}