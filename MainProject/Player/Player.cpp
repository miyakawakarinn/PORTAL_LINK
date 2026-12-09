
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
    sprite_.params.siz = Math::Vector2( sprite_.GetTextureSize())* 0.35f;
    sprite_.params.pos = Math::Vector2(100.0f, 500.0f);
}

void Player::Update()
{

    if (InputSystem.Keyboard.isPressed.D)
        sprite_.params.pos.x += 4;
    if (InputSystem.Keyboard.isPressed.A)
        sprite_.params.pos.x -= 4;

    //コリジョン
    Math::Rectangle player_collision;
    player_collision.x = sprite_.params.pos.x + 0;
    player_collision.y = sprite_.params.pos.y + 0;
    player_collision.width = sprite_.params.siz.x - 0;
    player_collision.height = sprite_.params.siz.y - 0;

}