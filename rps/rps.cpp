
#include <iostream>
#include <random>
using namespace std;

void rps(char uc) {
	char choices[] = { 'r','p','s' };
	char randomChar = choices[rand() % 3];
	
	if (uc == randomChar) {
		cout << "This is a draw" << endl;
	}
	else if (uc == 'r' && randomChar == 's') {
		cout << "Rock beats Scissor, you won." << endl;
	}
	else if (uc == 's' && randomChar == 'p') {
		cout << "Scissors beats Paper, you won." << endl;
	}
	else if (uc == 'p' && randomChar == 'r') {
		cout << "Paper beats Rock, you won." << endl;
	}

	else if (uc == 'r' && randomChar == 'p') {
		cout << "Paper beats Rock, Computer won." << endl;
	}
	else if (uc == 's' && randomChar == 'r') {
		cout << "Rocks beats Scissors, Computer won." << endl;
	}
	else if (uc == 'p' && randomChar == 's') {
		cout << "Paper beats Rock, Computer won." << endl;
	}



}



int main()
{

	rps();

}
