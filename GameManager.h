#pragma once
#include <memory>
#include "BaseScene.h"

class GameManager {

private:
	// シーン配列
	std::unique_ptr<BaseScene> sceneArr_[3];

	int currentSceneNo_;

	int prevSceneNo_;

public:
	GameManager();

	~GameManager();

	int Run();
};