#pragma once

#include "../HuEngine.h"

class ResultScene : public HE::Scene
{
public:
	ResultScene();
	virtual ~ResultScene() { Terminate(); }

	void ResizeLayout() override;

	void Load() override;
	void Initialize() override;
	void Terminate() override;

	void Update(float deltaTime) override;

private:



};