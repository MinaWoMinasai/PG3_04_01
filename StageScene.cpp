#include "StageScene.h"
#include <Novice.h>

void StageScene::Initialize() {
	player = {Vector3(640.0f, 480.0f, 0.0f), 32.0f};
	enemy = {Vector3(640.0f, 240.0f, 0.0f), 32.0f};
	bullets.clear();
}

void StageScene::Update(char* keys, char* preKeys) {

	// 弾を撃つ
	if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
		Sphere sphere;
		sphere.center = player.center;
		sphere.radius = 16.0f;
		bullets.push_back(sphere);
	}

	// 弾の移動
	for (auto& bullet : bullets) {
		bullet.center.y -= bulletSpeed;
	}

	// 当たっていたらクリアシーンに移動
	for (auto& bullet : bullets) {
		if (enemy.radius + bullet.radius >= sqrtf(static_cast<float>(pow(enemy.center.x - bullet.center.x, 2) + pow(enemy.center.y - bullet.center.y, 2)))) {
			sceneNo = CLEAR;
			break;
		}
	}

}

void StageScene::Draw() {

	Novice::DrawEllipse(int(enemy.center.x), int(enemy.center.y), int(enemy.radius), int(enemy.radius), 0.0f, 0xFF0000FF, kFillModeSolid);

	for (auto& bullet : bullets) {
		Novice::DrawEllipse(int(bullet.center.x), int(bullet.center.y), int(bullet.radius), int(bullet.radius), 0.0f, 0x00FF00FF, kFillModeWireFrame);
	}

	Novice::DrawEllipse(int(player.center.x), int(player.center.y), int(player.radius), int(player.radius), 0.0f, 0x00FF00FF, kFillModeSolid);

	Novice::ScreenPrintf(0, 0, "Curernt Scene : Stage");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");
}