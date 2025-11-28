#pragma once
#include "BaseScene.h"
#include "Struct.h"

class StageScene : public BaseScene {

public:
	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

	private:
	Sphere player = {Vector3(640.0f, 480.0f, 0.0f), 32.0f};
	Sphere enemy = {Vector3(640.0f, 240.0f, 0.0f), 32.0f};
	std::vector<Sphere> bullets;
	const float bulletSpeed = 3.0f;
};