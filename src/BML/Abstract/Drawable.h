#pragma once

class Drawable {
protected:
	virtual void draw() = 0;
public:
	friend class Window;
};