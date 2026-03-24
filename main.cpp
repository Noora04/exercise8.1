#include <iostream>
#include <string>

using namespace std; 

int main() {
    int i = 24;
    int j = 60;

    std::cout << "i = " << i << std::endl;
    std::cout << "j = " << j << std::endl;

    std::cout << "address of i = " << (&i) << std::endl;
    std::cout << "address of j = " << (&j) << std::endl;

    std::cout << "dereferenced address of i = " << (*(&i)) << std::endl;
    std::cout << "dereferenced address of j = " << (*(&j)) << std::endl;

    int* ptr_to_int = &i;

    std::cout << "ptr_to_int = " << ptr_to_int << std::endl;
    std::cout << "dereferenced ptr_to_int = " << (*ptr_to_int) << std::endl;

    return 0;
}
