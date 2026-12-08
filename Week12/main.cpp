#include <iostream>
#include <ostream>
//
// Created by asher on 11/17/2026.
//
int main() {
    int arr[6] = {5,3,6,2,1,4};
    int size = std::size(arr);
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "Selection sort" << std::endl;
    int sArr[6];
    for (int i = 0; i < 6; i++) {
        sArr[i] = arr[i];
    }
    for (int i = 0; i < size - 1; i++){
        int smallest = i;
        for (int j = i; j < size; j++){
            if (arr[j] < arr[smallest]){
                smallest = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[smallest];
        arr[smallest] = temp;
        for (int j = 0; j < size; j++) {
            std::cout << arr[j] << " ";
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
    std::cout << "Insertion sort " << std::endl;
    int iArr[6] = {5,3,6,2,1,4};
    for (int i = 1; )
}