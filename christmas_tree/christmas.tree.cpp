#include <iostream>
#include <windows.h>
#include <conio.h>
#include "christmas.tree.h"
using namespace std;

void updateLights(ColorGarland lights[], int mode, int step) {
	int active;
	if (mode == 1) {
		active = step % 6;
	}
	else {
		active = 5 - step % 6;
	}

	for (int i = 0; i < 6; i++) {
		if (mode == 1 || mode == 2) {
			if (i == active) lights[i].setCol(10);
			else lights[i].setCol(8);
		}
		if (mode == 3) {
			lights[i].nextColor();
		}
		if (mode == 4) {
			if ((i + step) % 2 == 0) lights[i].setCol(12);
			else lights[i].setCol(11);
		}
	}
}

int main() {
	int treeType;
	int mode;
	double seconds;
	char a, b, c;

	cout << "=== TREE TYPE ===" << endl;
	cout << "1 - Spruce" << endl;
	cout << "2 - Fir" << endl;
	cout << "3 - Pine" << endl;
	cout << "Your choice: ";
	cin >> treeType;

	cout << endl << "Enter 3 symbols for toys (for example @ O *): ";
	cin >> a >> b >> c;

	cout << endl << "=== GARLAND MODE ===" << endl;
	cout << "1 - Running light, top to bottom" << endl;
	cout << "2 - Running light, bottom to top" << endl;
	cout << "3 - All lights change color" << endl;
	cout << "4 - Lights blink through one" << endl;
	cout << "Your choice: ";
	cin >> mode;
	if (mode < 1 || mode > 4) mode = 1;

	cout << endl << "Pause between blinks in seconds (for example 0.5 or 4): ";
	cin >> seconds;
	if (seconds <= 0) seconds = 1;

	Toy t1(a, 12);
	Toy t2(b, 13);
	Toy t3(c, 14);

	ColorGarland lights[6];

	Spruce spruce;
	Fir fir;
	Pine pine;
	Tree* tree = &spruce;
	if (treeType == 2) tree = &fir;
	if (treeType == 3) tree = &pine;

	int step = 0;
	while (!_kbhit()) {
		updateLights(lights, mode, step);
		system("cls");
		tree->draw(t1, t2, t3, lights);
		cout << endl << "Press any key to stop" << endl;
		Sleep((int)(seconds * 1000));
		step++;
	}
	_getch();

	return 0;
}