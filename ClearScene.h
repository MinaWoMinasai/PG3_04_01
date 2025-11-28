#pragma once

#include "BaseScene.h"

// クリアシーン
class ClearScene : public BaseScene {

public:
	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;
};