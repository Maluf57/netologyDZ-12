#include <iostream>
#include <fstream>

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "ru");
    int size{};
    std::ifstream fin("in1.txt");

    if (fin.is_open())
    {
        fin >> size;
        int* arr = new int[size];

        for (int i = 0; i < size; i++)
        {
            fin >> arr[i];
        }
        fin.close();

        for (int i = 0; i < size - 1; i++)
        {
            for (int j = 0; j < size - i - 1; j++)
            {
                if (arr[j] < arr[j + 1])
                {
                    
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
                
        for (int i = 0; i < size; i++)
        {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;

        delete[] arr;
    }
    else {
        std::cout << "Ошибка открытия файла" << std::endl;
    }
    return EXIT_SUCCESS;
}