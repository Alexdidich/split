#include <iostream>
#include <vector>   
#include <cstdlib>  
#include <ctime>    

int main() {
    std::srand(static_cast<unsigned int>(std::time(0)));
    const int originalSize = 10;
    std::vector<int> originalArray(originalSize); 

    std::cout << "Исходный массив: ";
    for (int i = 0; i < originalSize; ++i) {
        originalArray[i] = std::rand() % 100; 
        std::cout << originalArray[i] << " ";
    }
    std::cout << std::endl;

    int evenCount = 0;
    int oddCount = 0;
    for (int number : originalArray) {
        if (number % 2 == 0) {
            evenCount++;
        }
        else {
            oddCount++;
        }
    }
    std::vector<int> evenArray(evenCount);
    std::vector<int> oddArray(oddCount);

    int evenIndex = 0;
    int oddIndex = 0;
    for (int number : originalArray) {
        if (number % 2 == 0) {
            evenArray[evenIndex] = number;
            evenIndex++;
        }
        else {
            oddArray[oddIndex] = number;
            oddIndex++;
        }
    }

    std::cout << "Массив четных чисел (even): ";
    if (evenArray.empty()) {
        std::cout << "(пусто)";
    }
    else {
        for (int number : evenArray) {
            std::cout << number << " ";
        }
    }
    std::cout << std::endl;

    std::cout << "Массив нечетных чисел (odd): ";
    if (oddArray.empty()) {
        std::cout << "(пусто)";
    }
    else {
        for (int number : oddArray) {
            std::cout << number << " ";
        }
    }
    std::cout << std::endl;

    return 0;
}