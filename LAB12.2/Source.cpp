#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
using namespace std;
// Atherton, reading text for me
void pressEnterToContinue();
bool countingCharacters(string filename);
int main() {
	string file;
	cout << "Enter file path: ";
	getline(cin, file);
	cin.clear();
	countingCharacters(file);
	pressEnterToContinue();
}
void pressEnterToContinue() {
	cout << "Press Enter to continue" << endl;
	cin.clear();
	while (cin.get() != '\n') continue;
}
bool countingCharacters(string filename) {
	ifstream openedFile;

	openedFile.open(filename);
	if (openedFile.fail()) {
		cout << "Error opening file" << filename << "\n";
		return false;
	}
	else {
		string word;
		int wordCount = 0;
		int charCount = 0;
		cout << endl;
		while (openedFile >> word) {
			wordCount++;
			charCount = charCount + word.length() + 1;
		}
		cout << "Words:      " << wordCount << endl;
		cout << "Characters: " << charCount << endl;
		openedFile.close();
		cout << endl;
		return true;
	}
}