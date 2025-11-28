#pragma once
#include "BaseScene.h"

class TitleScene : public BaseScene {

public:
	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;
};