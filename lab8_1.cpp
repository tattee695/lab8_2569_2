#include <iostream>

int main() {
    float a  =  20, b = 30;
    float c = 4, output;

    output = a - float(b/c);
    std::cout << "output: " << output  ;
    return 0;
}
