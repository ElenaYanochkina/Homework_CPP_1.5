#include <iostream>

int main()
{
	int array[10]{ -2,0,17,1,-3,88,4,8,11,2 };
	int size = sizeof(array) / sizeof(array[0]);
	for (int i = 0; i < size;i++)
	{
		std::cout << array[i];
		if (i < size - 1)
		{
			std::cout << ", ";
		}
	}

	return EXIT_SUCCESS;
}