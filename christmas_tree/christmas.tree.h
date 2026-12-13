#ifndef CHRISTMAS_TREE_H
#define CHRISTMAS_TREE_H

void setColor(int color);

class Garland {
protected:
	char symbol;
	int color;
public:
	Garland(char s);
	void show();
	void setCol(int c);
};

class ColorGarland : public Garland {
public:
	ColorGarland();
	void nextColor();
};

class Toy {
private:
	char symbol;
	int color;
public:
	Toy(char s, int c);
	void show();
};

class Tree {
public:
	virtual void draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]) = 0;
};

class Spruce : public Tree {
public:
	void draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]);
};

class Fir : public Tree {
public:
	void draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]);
};

class Pine : public Tree {
public:
	void draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]);
};

#endif#pragma once
