#include <iostream>
#include <string>
using namespace std; 
struct GameSession
{
	string name; 
	int player; 
	int time; 
};
void Etucetca(GameSession* ty, int n, string name2 ) {
	cout << "Vvedit nazvy:" << endl; 
	cin >> name2; 
}

void naikorotcha(GameSession* ty, int n, int minX ) {
	for (int i = 0; i < n; i++) {
		if (ty[i].time < minX) {
			cout << ty[i].time; 
		}
	} 
}
void rachynok(GameSession* ty, int n) {
	int sum = 0; 
	for (int i = 0; i < n; i++) {
		sum += ty[i].player + ty[i].time; 
	}
}

int main() {
	int n; 
	cout << "Vvedit size:" << endl; 
	cin >> n; 
	GameSession* ty = new GameSession[n];
	for (int i = 0; i < n; i++){ 
		cin >> ty[i].name >> ty[i].player >> ty[i].time; 
	}
	for (int i = 0; i < n; i++) {
		cout << ty[i].name << ty[i].player << ty[i].time;
	}
	delete[] ty; 

	cout << "nazva etucetcu:"; 
	Etucetca; 

	cout << "min time game: "; 
	naikorotcha; 

	cout << "pidraxynuk cerednoi:"; 
	rachynok; 

 }

