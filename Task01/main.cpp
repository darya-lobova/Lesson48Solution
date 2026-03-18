#include "util.h"

int main() {
	int array[DEFAULT_SIZE];
	int size;

	cout << "Input size of array: ";
	cin >> size;

	init_random(array, size, 0, 100);

	print("Before sorting:\n");
	print(convert(array, size));

	sort_bubble(array, size);

	print("\n\nAfter sorting:\n");
	print(convert(array, size));

	return 0;
}