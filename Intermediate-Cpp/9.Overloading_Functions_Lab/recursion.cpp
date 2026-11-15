#include <iostream>

long long factorial (int n){
    if (n <= 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

long long fibonacci(int n){
    if (n <= 0){
        return 0;
    }
    if (n == 1){
        return 1;
    }
    
    return fibonacci(n - 1) + fibonacci(n - 2);
}

long long recursive_power(int base, int exponent){
    if (exponent == 0) return 1;
    if (exponent == 1){
        return base;
    }
    if (exponent > 0) {
        return base * recursive_power(base, exponent -1);
    }
    return 0;
}

int sum_of_digits(int number){
    number = std::abs(number);
    if (number < 10){
        return number;
    }
    return (number % 10) + sum_of_digits(number / 10);
}