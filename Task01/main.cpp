#include "util.h"

int main() {
	int array[DEFAULT_SIZE];
	int size;

	cout << "Input size of array: ";
	cin >> size;

	print(convert(array, size));

	return 0;
}