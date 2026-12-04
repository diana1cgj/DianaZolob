#include <iostream>
#include <string>
using namespace std;

class TabletopItem {
public:
	string name;
	int player;
	int minplayer;
	int maxplayer;
};
class ClubGame {
public:
	string name;
	int player;
	int minplayer;
	int maxplayer;
	double scladnist;
	int zigranipartyy;
};
void Vvedenya(int& player, int& minplayer, int& maxplayer, double& scladnist, int& zigranipartyy) {
	cin >> player >> minplayer >> maxplayer >> scladnist >> zigranipartyy;
}
void Vvuvedyna(int player, int minplayer, int maxplayer, double scladnist, int zigranipartyy) {
	cout << player << '\n' << minplayer << '\n' << maxplayer << '\n' << scladnist << '\n' << zigranipartyy;
}

int main() {
	int k = 0;
	cout << " Vvedit k";
	cin >> k;
	int player = 0; 
	int minplayer = 0; 
	int maxplayer = 0;
	double scladnist = 0; 
	int zigranipartyy = 0; 

	cout << "Vvedit dani: ";
	Vvedenya(player, minplayer, maxplayer, scladnist, zigranipartyy);

	cout << " Dani: ";
	Vvuvedyna(player, minplayer, maxplayer, scladnist, zigranipartyy);

	if (player == k) {
		cout << " Dopysk";
		return 1;
	}
	if (player > k || player < k) {
		cout << "Ne dopesk: kilkist gravchiv ne pidxodut";

	}
	if (minplayer < 1 || minplayer >  maxplayer) {
		cout << " invalid_argument ";
		return 1;
	}
	if (scladnist > 5.0 || scladnist < 1.0) {
		cout << " invalid_argument ";
		return 1;
	}

}
