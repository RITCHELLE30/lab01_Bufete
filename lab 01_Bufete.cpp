#include <iostream>

void swap(int* ptr1, int* ptr2) {
    int temp = *ptr1;
    *ptr1 = *ptr2;     
    *ptr2 = temp;     
}

int main() {
   
    int x = 10;
    int y = 20;

    std::cout << "Before Swapping" << std::endl;
    std::cout << "x = " << x << std::endl;
    std::cout << "y = " << y << std::endl;

    swap(&x, &y);

    std::cout << "After Swapping" << std::endl;
    std::cout << "x = " << x << std::endl;
    std::cout << "y = " << y << std::endl;

    return 0;
}

