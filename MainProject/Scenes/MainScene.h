#pragma once

#include "../HuEngine.h"
#include "../Classes/BG.h"
#include "../Player/Player.h"
#include "../Goal/GoalDetection.h"
#include "../Portal/DrowingPortal.h"

class MainScene : public HE::Scene
{
public:
	MainScene();
	virtual ~MainScene() { Terminate(); }

	void ResizeLayout() override;

	void Load() override;
	void Initialize() override;
	void Terminate() override;

	void Update(float deltaTime) override;

private:
	BG bg_;
	Player player_;
	GoalDetection goal_;
	DrowingPortal drowingPortal_;

};
