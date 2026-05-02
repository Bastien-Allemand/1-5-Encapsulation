#pragma once

#pragma region Local Dependencies

#include "Vector2.h"
#include "Rect.h"

#pragma endregion

class Collision {
public:
	static int checkCollision(Rect _r1, Rect _r2);
	static void collisionOutput(float* d_xs, float* d_ys, Rect in, Rect out,bool _ball);
	static void ballCollisionOutput(float* d_xs, float* d_ys, Rect in, Rect out, int* _score);
	static void CheckCollisionfor2Entity(float* _direction, Rect _object1, Rect _ball);
};