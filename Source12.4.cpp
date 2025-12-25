#include <iostream>
#include <fstream>

int main(int argc, char** argv) 
{
	setlocale(LC_ALL, "RU");

	int rows{}, columb{};

	std::ifstream fin("in3.txt");

	if (fin.is_open()) 
	{
		fin >> rows;
		fin >> columb;

		int** arr = new int* [rows];

		for (int r = 0;  r < rows; r++) 
		{
			arr[r] = new int[columb]();
		}

		for (int r = 0; r < rows; r++) 
		{
			for (int c = 0; c < columb;c++)
			{
				fin >> arr[r][c];
			}
		}
		fin.close();

		for (int r = 0; r < rows; r++) 
		{
			for (int c = columb - 1; c >= 0; c--) 
			{
				std::cout << arr[r][c] << " ";
			}
			std::cout << std::endl;

		}
		for (int r = 0; r < rows; r++) 
		{
			delete[] arr[r];
		}
		delete arr;
	}
	else
	{
		std::cout << "Ошибка открытия файла" << std::endl;
	}
	return EXIT_SUCCESS;
}
