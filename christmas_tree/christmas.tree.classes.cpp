#include <iostream>
#include <windows.h>
#include "christmas.tree.h"
using namespace std;

void setColor(int color) {
	cout << flush;
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

Garland::Garland(char s) {
	symbol = s;
	color = 7;
}

void Garland::show() {
	setColor(color);
	cout << symbol;
	setColor(7);
}

void Garland::setCol(int c) {
	color = c;
}

ColorGarland::ColorGarland() : Garland('o') {
	color = 9;
}

void ColorGarland::nextColor() {
	color++;
	if (color > 15) color = 9;
}

Toy::Toy(char s, int c) {
	symbol = s;
	color = c;
}

void Toy::show() {
	setColor(color);
	cout << symbol;
	setColor(7);
}

void Spruce::draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]) {
	cout << "       *" << endl;
	cout << "      /^\\" << endl;
	cout << "     /^"; lights[0].show(); cout << "^\\" << endl;
	cout << "    /^^"; t1.show(); cout << "^^\\" << endl;
	cout << "   /^^^"; lights[1].show(); cout << "^^^\\" << endl;
	cout << "  /^^"; t2.show(); cout << "^^^"; lights[2].show(); cout << "^^\\" << endl;
	cout << " /^^^"; lights[3].show(); cout << "^^^^"; t3.show(); cout << "^^\\" << endl;
	cout << "/^^^"; lights[4].show(); cout << "^^^^^"; lights[5].show(); cout << "^^^\\" << endl;
	cout << "      |||" << endl;
}

void Fir::draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]) {
	cout << "       *" << endl;
	cout << "      ="; lights[0].show(); cout << "=" << endl;
	cout << "    =="; lights[1].show(); cout << "="; t1.show(); cout << "==" << endl;
	cout << "     !     !" << endl;
	cout << "  ==="; lights[2].show(); cout << "="; t2.show(); cout << "="; lights[3].show(); cout << "===" << endl;
	cout << "   !         !" << endl;
	cout << "==="; lights[4].show(); cout << "==="; t3.show(); cout << "==="; lights[5].show(); cout << "===" << endl;
	cout << "      |||" << endl;
}

void Pine::draw(Toy& t1, Toy& t2, Toy& t3, ColorGarland lights[]) {
	cout << "       *" << endl;
	cout << "      \\"; lights[0].show(); cout << "/" << endl;
	cout << "  \\"; lights[1].show(); cout << "/--|--\\"; t1.show(); cout << "/" << endl;
	cout << "       |" << endl;
	cout << "    \\"; lights[2].show(); cout << "/|" << endl;
	cout << "       |-\\"; lights[3].show(); cout << "/" << endl;
	cout << "  \\"; t2.show(); cout << "/--|" << endl;
	cout << "       |--\\"; lights[4].show(); cout << "/" << endl;
	cout << "   \\"; t3.show(); cout << "/-|" << endl;
	cout << "       |-\\"; lights[5].show(); cout << "/" << endl;
	cout << "       |" << endl;
	cout << "       |" << endl;
}