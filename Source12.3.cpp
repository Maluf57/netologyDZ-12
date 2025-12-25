#include <iostream>
#include <fstream>

int main(int argc, char** argv)
{
	setlocale(LC_ALL , "RU");

	int size{};

	std::cout << "Введите размер массива: ";
	std::cin >> size;

	int* arr = new int [size] ;

	for (int i = 0; i < size; i++)
	{
		std::cout << "arr[" << i << "] = ";
		std::cin >> arr[i];

	}

	std::ofstream fout("out.txt");

	if (fout.is_open())
	{
		fout << size << "\n";

		for (int i = size - 1; i >= 0; i--)
		{
			fout << arr[i] << " ";
		}
		fout.close();
		delete[] arr;
	}
	else
	{
		std::cout << "Ошибка открытия файла" << std::endl;
	}

	return EXIT_SUCCESS;
}