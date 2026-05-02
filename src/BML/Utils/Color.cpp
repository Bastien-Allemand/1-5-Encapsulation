#include "Color.h"

Color::Color() {
	m_r = 0;
	m_g = 0;
	m_b = 0;
	m_a = 0;
}

Color::Color(unsigned char _r, unsigned char _g, unsigned char _b, unsigned char _a) {
	m_r = _r;
	m_g = _g;
	m_b = _b;
	m_a = _a;
}

unsigned char Color::getR() {
	return m_r;
}

unsigned char Color::getG() {
	return m_g;
}

unsigned char Color::getB() {
	return m_b;
}

unsigned char Color::getA() {
	return m_a;
}

void Color::getRGBA(unsigned char& _r, unsigned char& _g, unsigned char& _b, unsigned char& _a) {
	_r = m_r;
	_g = m_g;
	_b = m_b;
	_a = m_a;
}

void Color::setR(unsigned char _r) {
	m_r = _r;
}

void Color::setG(unsigned char _g) {
	m_g = _g;
}

void Color::setB(unsigned char _b) {
	m_b = _b;
}

void Color::setA(unsigned char _a) {
	m_a = _a;
}

void Color::setRGBA(unsigned char _r, unsigned char _g, unsigned char _b, unsigned char _a) {
	m_r = _r;
	m_g = _g;
	m_b = _b;
	m_a = _a;
}