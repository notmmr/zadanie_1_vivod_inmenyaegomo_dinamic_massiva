#include <iostream>

static void print(int* arr, int logical_size, int actual_size)
{
    std::cout << "dynamic array: ";

    for (int i = 0; i < actual_size; i++)
    {
        if (i < logical_size)
            std::cout << arr[i] << " ";
        else
            std::cout << "_ ";
    }

    std::cout << std::endl;
}

int main()
{
    int actual_size, logical_size;

    std::cout << "enter the actual size of the array: ";
    std::cin >> actual_size;

    while (true) 
    {
        std::cout << "enter the logical size of the array: ";
        std::cin >> logical_size;

        if (logical_size <= actual_size)
            break;

        std::cout << "error! the logical size of the array cannot exceed the actual size" << std::endl;
    }

    int* arr = new int[actual_size];

    for (int i = 0; i < logical_size; i++)
    {
        std::cout << "enter arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print(arr, logical_size, actual_size);
    delete[] arr;

    return 0;
}