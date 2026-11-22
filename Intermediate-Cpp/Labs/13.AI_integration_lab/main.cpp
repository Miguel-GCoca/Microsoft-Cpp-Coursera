// main.cpp - Mathematical Utility Library
#include <iostream>
#include <vector>
#include <cmath>
// TODO: Use AI to generate the following functions:
// 1. Function to calculate factorial of a number
unsigned long long factorial(unsigned int n) {
    unsigned long long result = 1;
    for (unsigned int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}
// 2. Function to check if a number is prime
bool isPrime(unsigned int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (unsigned int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}
// 3. Function to calculate average of a vector of numbers
double calculateAverage(const std::vector<double>& numbers) {
    double sum = 0;
    for (const double& num : numbers) {
        sum += num;
    }
    return sum / numbers.size();
}
int main() {
    std::cout << "Mathematical Utility Library" << std::endl;
    // Test factorial function
    std::cout << "Testing factorial function..." << std::endl;
    std::cout << "Factorial of 5: " << factorial(5) << std::endl; // Should return 120

    // Test prime checking function
    std::cout << "Testing prime checking function..." << std::endl;
    std::cout << "Is 17 prime? " << (isPrime(17) ? "Yes" : "No") << std::endl; // Should return Yes
    std::cout << "Is 16 prime? " << (isPrime(16) ? "Yes" : "No") << std::endl; // Should return No
    // Test average calculation function
    std::cout << "Testing average calculation function..." << std::endl;
    std::vector<double> numbers = {10.5, 20.0, 15.5, 30.0, 25.5};
    std::cout << "Average of numbers: " << calculateAverage(numbers) << std::endl; // Should return 20.3
    return 0;
}