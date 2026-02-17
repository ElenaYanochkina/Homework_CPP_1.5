#include <iostream>

int main()
{
	setlocale(LC_ALL, "rus");
	int array[3][6] =
	{
		{1,2,-3,4,5,100},
		{7,8,87,10,11,12},
		{1,-4,15,16,17,0}
	};

	int rows = sizeof(array) / sizeof(array[0]);
	int columns = sizeof(array[0]) / sizeof(array[0][0]);
	int min_el = array[0][0];
	int max_el = array[0][0];
	int min_i{};
	int min_j{};
	int max_i{};
	int max_j{};
	std::cout << "Массив:\n";
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < columns; j++)
		{
			std::cout << array[i][j] << "\t";
			if (min_el > array[i][j])
			{
				min_el = array[i][j];
				min_i = i;
				min_j = j;
			}
			else if (max_el < array[i][j])
			{
				max_el = array[i][j];
				max_i = i;
				max_j = j;
			}
		}
		std::cout << "\n";
	}
	std::cout << "\n";
	std::cout << "Индекс минимального элемента: " << min_i<< ' ' << min_j << std::endl;
	std::cout << "Индекс максимального элемента: " << max_i << ' ' << max_j << std::endl;

	return EXIT_SUCCESS;
}