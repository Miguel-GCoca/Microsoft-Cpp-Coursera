#include <iostream> 
#include <cmath>
const float PI = 3.14159;

double calculate_area(double radius, bool isCircle){
    return PI * radius * radius;
}
double calculate_area(double length, double width){
    return length * width;
}
double calculate_area(double base, double height, double isTriangle){
    return 0.5 * base * height;
}
double calculate_area(double length){
    return length*length;
}
int power(int base, int exponent){
    if (exponent == 0){
        return 1;
    }
    if (exponent == 1){
        return base;
    }
    int result = 1;
    for (int i = 0; i < exponent; i++){
        result *= base;
    }
    return result;

}   
double power (double base, double exponent){
    return std::pow(base, exponent);
}


int main(){
    // Test area calculations
    std::cout << "=== Area Calculations ===" << std::endl;
    std::cout << "Circle (radius 5): " << calculate_area(5.0) << std::endl;
    std::cout << "Rectangle (4x6): " << calculate_area(4.0, 6.0) << std::endl;
    std::cout << "Triangle (base 4, height 6): " << calculate_area(4.0, 6.0, true) << std::endl;
    // Test power calculations
    std::cout << "\n=== Power Calculations ===" << std::endl;
    std::cout << "Integer: 2^8 = " << power(2, 8) << std::endl;
    std::cout << "Float: 2.5^3.2 = " << power(2.5, 3.2) << std::endl;


    return 0;
}