#include <iostream>
#include <string>
#include <vector>

struct Employee{
    int id;
    std::string name;
    double salary;
};

void display_employee(const Employee& myEmployee){
    std::cout << "Employee ID: " << myEmployee.id << std::endl;
    std::cout << "Name: " << myEmployee.name << std::endl;
    std::cout << "Salary: $" << myEmployee.salary << std::endl;
    std::cout << "------------------------" << std::endl;
}

double calculate_annual_salary(const Employee& myEmployee){
    return myEmployee.salary * 12;
}

int main(){

    Employee Ashley = {101, "Ashley Johnson", 5500.0};
    display_employee(Ashley);
    double annual = calculate_annual_salary(Ashley);
    std::cout << "monthly: $" << Ashley.salary << "  annually: $" << annual << std::endl;

    return 0;
}
