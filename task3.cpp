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
	int maxplater;
	double scladnist;
	int zigranipartyy;
};
int main() {
	int k;
	int player; 
	int minplayer; 
	int maxplayer; 
	double scladnist; 
	if ( player == k) {
		cout << " Dopysk";
		return 0;
	}
	if ( player > k || player < k) {
		cout << "Ne dopesk: kilkist gravchiv ne pidxodut";

	}
	if ( minplayer < 1 || minplayer >  maxplayer) {
		cout << " invalid_argument ";
		return 1;
	}
	if ( scladnist > 5.0 ||  scladnist < 1.0) {
		cout << " invalid_argument ";
		return 1;
	}

}
