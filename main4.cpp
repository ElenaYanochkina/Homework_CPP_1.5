#include <iostream>

int main()
{
	setlocale(LC_ALL, "rus");
	int array[10]{ 7,60,171,1,-3,88,4,8,-110,-50 }; // -110 -50 -3 7 60 171 1 4 8 88
	int temp = array[0];                            
	bool flag{};
	int current_index{};
	int size = sizeof(array) / sizeof(array[0]);
	std::cout << "Массив до сортировки: ";
	for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
	}

	do
	{
		flag = false;
		for (int i = size - 1; i > 0; i--)
		{
			if (array[i] < array[i-1])
			{
				temp = array[i];
				array[i] = array[i-1];
				array[i-1] = temp;
				flag = true;
			}
		}
	} while (flag);

	std::cout << "\n";

	std::cout << "Массив после сортировки: ";

	for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
	}


	return EXIT_SUCCESS;
}
