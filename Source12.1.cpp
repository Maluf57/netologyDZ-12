#include <iostream>
#include <fstream>


int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");

	std::ifstream fin("in.txt");
	std::string s{};

	if (fin.is_open()) 
	{
		while (fin >> s) 
		{
			std::cout << s << std::endl;
		}

	}
	else 
	{
		std::cout << "Ошибка открытия файла" << std::endl;
	}
	fin.close();
}




















//#include <iostream>
//#include <string>
//#include <fstream>
//#include <Windows.h>
//
//int main() 
//{
//	setlocale(LC_ALL, "rus");
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251); 
//	std::ofstream ofline{ "file.txt" };
//	if (ofline.is_open())
//	{
//		ofline << "Картошка,капуста" << std::endl;
//		ofline << "Малина клубника черешня" << std::endl;
//		ofline << "Яблоко груша апельсин" << std::endl;
//	}
//	ofline.close();
//
//	std::cout << "Картошка" << std::endl;
//	std::cout << "капуста" << std::endl;
//	std::cout << "Малина" << std::endl;
//	std::cout << "клубника" << std::endl;
//	std::cout << "черешня" << std::endl;
//	std::cout << "Яблоко" << std::endl;
//	std::cout << "груша" << std::endl;
//	std::cout << "апельсин" << std::endl;
//}
//
//
//
//
//
//
