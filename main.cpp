#include <iostream>
#include <array>

using namespace std;

const int len = 10;

int calculate_total(const array<int, len>& scores);

int main() {
	array<int, len> scores { 0 };

	cout << "The Test Scores program" << endl << endl;
	cout << "Enter " << len << " scores or -1 to exit." << endl << endl;

	int score = 0;
	int score_count = 0;
	while (score != -1 && score_count < 10) {
		cout << "Enter score: ";
		cin >> score;
		if (score != -1){
			scores[score_count] = score;
			score_count++;
		}
	}


	cout << endl << "Scoure count: " << score_count << endl;
	cout << "Score total: ";
	cout << calculate_total(scores);
	cout << endl;
}

int calculate_total(const array<int, len>& scores){
	int total = 0;

	for (int s : scores){
		total += s;
	}
	return total;
}
