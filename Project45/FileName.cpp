#include <iostream>
#include <windows.h> //Библиотека windows.h у меня почему то неработает


int main() {
    unsigned int PervChislo = 42;
    int size = 5;
    int* ptr = nullptr;
    ptr = new int[size];

    for (int i = 0; i < size; i++) 
    {
        PervChislo = PervChislo * 214013 + 2531011;
        ptr[i] = (PervChislo / 65536) % 100;
    }
    std::cout << "Mass: ";

    for (int i = 0; i < size; i++) 
    std::cout << ptr[i] << " ";
    std::cout << "\n";
    {
        int* tmp = new int[size + 1];
        for (int i = 0; i < size; i++) tmp[i] = ptr[i];
        tmp[size] = 999;
        delete[] ptr;
        ptr = tmp;
        size++;
    }
    std::cout << "after pushBack: ";

    for (int i = 0; i < size; i++) std::cout << ptr[i] << " ";
    std::cout << "\n";
    {
        int index = 2;
        int value = 6767;
        int* tmp = new int[size + 1];
        for (int i = 0; i < index; i++) tmp[i] = ptr[i];
        tmp[index] = value;
        for (int i = index; i < size; i++) tmp[i + 1] = ptr[i];
        delete[] ptr;
        ptr = tmp;
        size++;
    }
    std::cout << "after insert: ";

    for (int i = 0; i < size; i++) std::cout << ptr[i] << " ";
    std::cout << "\n";
    {
        int index = 3;
        int* tmp = new int[size - 1];
        for (int i = 0; i < index; i++) tmp[i] = ptr[i];
        for (int i = index + 1; i < size; i++) tmp[i - 1] = ptr[i];
        delete[] ptr;
        ptr = tmp;
        size--;
    }
    std::cout << "after remove: ";

    for (int i = 0; i < size; i++) std::cout << ptr[i] << " ";
    std::cout << "\n";
    delete[] ptr;
    ptr = nullptr;
    return 0;
}