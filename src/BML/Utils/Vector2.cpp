#include "Vector2.h"

#pragma region External Dependencies

#include <math.h>

#pragma endregion

Vector2::Vector2() {
	m_x = 0;
	m_y = 0;
}

Vector2::Vector2(float _x, float _y) {
	m_x = _x;
	m_y = _y;
}

Vector2::~Vector2() {  }

float Vector2::getX() { return m_x; }
float Vector2::getY() { return m_y; }

void Vector2::setX(float _x) { m_x = _x; }
void Vector2::setY(float _y) { m_y = _y; }

void Vector2::addX(float _x) {
	m_x += _x;
}

void Vector2::addY(float _y) {
	m_y += _y;
}

float Vector2::getMagnitude() { return sqrt(pow(m_x, 2) + pow(m_y, 2)); }

Vector2 Vector2::operator+=(Vector2 v_vector) {
	m_x += v_vector.getX();
	m_y += v_vector.getY();
	return *this;
}
Vector2 Vector2::operator-=(Vector2 v_vector) {
	m_x -= v_vector.getX();
	m_y -= v_vector.getY();
	return *this;
}
Vector2 Vector2::operator/=(float v_value) {
	m_x /= v_value;
	m_y /= v_value;
	return *this;
}
Vector2 Vector2::operator*=(float v_value) {
	m_x *= v_value;
	m_y *= v_value;
	return *this;
}
Vector2 Vector2::operator+(Vector2 v_vector) {
	m_x = m_x + v_vector.getX();
	m_y = m_x + v_vector.getY();
	return *this;
}
Vector2 Vector2::operator-(Vector2 v_vector) {
	m_x = m_x - v_vector.getX();
	m_y = m_x - v_vector.getY();
	return *this;
}
Vector2 Vector2::operator/(float v_value) {
	m_x = m_x / v_value;
	m_y = m_y / v_value;
	return *this;
}
Vector2 Vector2::operator*(float v_value)  {
	m_x = m_x * v_value;
	m_y = m_y * v_value;
	return *this;
}
bool Vector2::operator<(Vector2 v_vector) {
	if (getMagnitude() < v_vector.getMagnitude()) {
		return true;
	}
}
bool Vector2::operator>(Vector2 v_vector) {
	if (getMagnitude() > v_vector.getMagnitude()) {
		return true;
	}
}
bool Vector2::operator<=(Vector2 v_vector) {
	if (getMagnitude() <= v_vector.getMagnitude()) {
		return true;
	}
}
bool Vector2::operator>=(Vector2 v_vector) {
	if (getMagnitude() >= v_vector.getMagnitude()) {
		return true;
	}
}
bool Vector2::operator==(Vector2 v_vector) {
	if (getMagnitude() == v_vector.getMagnitude()) {
		return true;
	}
}