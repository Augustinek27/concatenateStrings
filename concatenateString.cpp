/* Karl Augustine
 * 10/18/2025
 * Concatenate two strings
 */

#include <iostream>
#include <cstring>

using namespace std;

int main() {

	char firstString[100];
	char secondString[100];

	cout << "Enter first string: ";
	cin.getline(firstString, 100);

	cout << "Enter second string: ";
	cin.getline(secondString, 100);

	strcat(firstString, secondString);

	cout << "Concatenated result: " << firstString << endl;

	return 0;
}
