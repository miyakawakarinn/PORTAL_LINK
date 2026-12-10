
//
// GoalDetection.cpp
//

#include "GoalDetection.h"

using namespace HE;

void GoalDetection::Load()
{
    sprite_ = Sprite("goal_kari.png");
    RenderingPath->AddSprite(&sprite_, -90);
}

void GoalDetection::Initialize()
{
    sprite_.params.siz = Math::Vector2(sprite_.GetTextureSize()) * 0.35f;
    sprite_.params.pos = Math::Vector2(900.0f, 400.0f);
}

void GoalDetection::Update()
{
    //コリジョン
    Math::Rectangle goal_collision;
    goal_collision.x = sprite_.params.pos.x + 0;
    goal_collision.y = sprite_.params.pos.y + 0;
    goal_collision.width = sprite_.params.siz.x - 0;
    goal_collision.height = sprite_.params.siz.y - 0;


    Math::Rectangle player_collision;  // プレイヤーの衝突範囲(値の設定は省略)
    if (goal_collision.Intersects(player_collision)) {
        SceneManager.SetNextScene(NextScene::ResultScene);
    }
}