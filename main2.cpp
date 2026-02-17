#include <iostream>

int main()
{	
	setlocale(LC_ALL, "rus");
	int array[10]{ 7,60,171,1,-3,88,4,8,-110,-50 };
	int min = array[0];
	int max = array[0];
	int size = sizeof(array) / sizeof(array[0]);
	std::cout << "Массив: ";
	for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
		if (min > array[i])
		{
			min = array[i];
		}
		else if (max < array[i])
		{
			max = array[i];
		}
	}
	std::cout << "\n";
	std::cout << "Минимальный элемент: " << min << std::endl;
	std::cout << "Максимальный элемент: " << max << std::endl;

	return EXIT_SUCCESS;
}
