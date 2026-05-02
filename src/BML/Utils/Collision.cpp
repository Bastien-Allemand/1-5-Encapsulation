#include "Collision.h"

#pragma region External Dependencies

#include <iostream>

#pragma endregion

int Collision::checkCollision(Rect _r1, Rect _r2) {
	int dir = 0;
    if (_r1.getX() <= _r2.getX()) { dir = 4; }
	if (_r1.getY() <= _r2.getY()) { dir = 1; }
	if (_r1.getX() + _r1.getWidth() >= _r2.getX() + _r2.getWidth()) { dir = 3; }
	if (_r1.getY() + _r1.getHeight() >= _r2.getY() + _r2.getHeight()) { dir = 2; }
	return dir;
}
void Collision::collisionOutput(float* d_xs, float* d_ys,Rect _in,Rect _out,bool _ball) {
	switch (checkCollision(_in, _out)) {
	case 1:
		*d_ys = 1;
		break;
	case 2:
		*d_ys = -1;
		break;
	case 3:
		*d_xs = -1;
		break;
	case 4:
		if (_ball) { break; }
		*d_xs = 1;
		break;
	}
}
void Collision::ballCollisionOutput(float* d_xs, float* d_ys, Rect _in, Rect _out,int* _score) {
	switch (checkCollision(_in, _out)) {
	case 1:
		*d_ys = 1;
		break;
	case 2:
		*d_ys = -1;
		break;
	case 3:
		*d_xs = -1;
		*_score += 1;
		break;
	case 4:
		break;
	}
}

void Collision::CheckCollisionfor2Entity(float* _direction,Rect _ball, Rect _object1) {
	if (_object1.getY() <= _ball.getY() + _ball.getHeight()) {
		if (_object1.getY() + _object1.getHeight() >= _ball.getY()) {
			if (_object1.getX() <= _ball.getX() + _ball.getWidth()) {
				if (_object1.getX() + _object1.getWidth() >= _ball.getX()) { *_direction *= -1;}
			}
		}
	}
}