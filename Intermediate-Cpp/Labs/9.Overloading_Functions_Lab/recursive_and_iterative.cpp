#include <iostream>

int factorial_recursive(int n){
    if (n <= 1){
        return 1;
    } 
    return n * factorial_recursive(n - 1);
}
int factorial_iterative(int n){
    int result = 1;
    for (int i = n; i > 0; i--){
        result *= i;
    }
    return result;
}

int fibonacci_recursive(int n) {
    if (n <= 1){
        return 1;
    }
    return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}   
int fibonacci_iterative(int n){
    if (n <= 1) return n;
    int a = 0, b = 1, next;
    for (int i = 2; i <= n; i++){
        next = a+b;
        a = b;
        b = next;
    }
    return b;
}

int main(){

    int rec = factorial_recursive(5);
    int iter = factorial_iterative(5);

    std::cout << "recursive: " << rec << " iterative: " << iter << std::endl;

    return 0;
}