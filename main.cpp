#include "Employee.h" 
#include <iostream>
#include <clocale>    
#include <stdexcept>  
#include <iomanip>    

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    std::setlocale(LC_ALL, "uk_UA.UTF-8");

    // Створення масиву з 10 співробітників (ЗАРПЛАТИ У USD)
    std::vector<Employee> employees = {
        Employee("Ivan", "Manager", 850.50, 5),
        Employee("Maria", "Accountant", 900.00, 8),
        Employee("Petro", "Developer", 1650.75, 3),
        Employee("Olena", "Manager", 1000.00, 10),
        Employee("Andrii", "Tester", 1200.00, 2),
        Employee("Natalia", "Analyst", 1450.25, 7),
        Employee("Vasyl", "Developer", 1800.00, 4),
        Employee("Tania", "Manager", 700.00, 1),
        Employee("Sergiy", "Director", 3500.00, 15),
        Employee("Liudmyla", "Accountant", 1100.50, 6)
    };

    // -------------------------------------------------------------------------------------
    // Вивід початкового списку
    // -------------------------------------------------------------------------------------
    std::cout << ">>> Початковий список співробітників (10 осіб) <<<" << std::endl;
    std::cout << "Name        Position    | Salary: USD  | Exp: years" << std::endl;
    std::cout << "--------------------------------------------------------" << std::endl;
    for (size_t i = 0; i < employees.size(); ++i) {
        std::cout << std::setw(2) << std::left << (i + 1) << ". ";
        employees[i].printInfo();
    }
    std::cout << "--------------------------------------------------------" << std::endl;

    // -------------------------------------------------------------------------------------
    // 1. Критерій: Пошук співробітника з найвищою заробітною платою
    // -------------------------------------------------------------------------------------
    try {
        const Employee& highestPaid = findHighestPaidEmployee(employees);
        // *** ВИПРАВЛЕНО: Лаконічний заголовок, як на фото ***
        std::cout << "\n>>> 1. " << std::endl;
        highestPaid.printInfo();
    }
    catch (const std::exception& e) {
        std::cerr << "Помилка: " << e.what() << std::endl;
    }
    std::cout << "--------------------------------------------------------" << std::endl;

    // -------------------------------------------------------------------------------------
    // 2. Критерій: Сортування співробітників за стажем роботи у порядку зростання
    // -------------------------------------------------------------------------------------
    sortByExperience(employees);
    // *** ВИПРАВЛЕНО: Лаконічний заголовок, як на фото ***
    std::cout << "\n>>> 2. " << std::endl;
    std::cout << "Name        Position    | Salary: USD  | Exp: years" << std::endl;
    std::cout << "--------------------------------------------------------" << std::endl;
    for (size_t i = 0; i < employees.size(); ++i) {
        std::cout << std::setw(2) << std::left << (i + 1) << ". ";
        employees[i].printInfo();
    }
    std::cout << "--------------------------------------------------------" << std::endl;

    // -------------------------------------------------------------------------------------
    // 3. Критерій: Виведення співробітників, що займають певну посаду (Manager)
    // -------------------------------------------------------------------------------------
    printEmployeesByPosition(employees, "Manager");
    std::cout << "--------------------------------------------------------" << std::endl;

    // Приклад пошуку іншої посади
    printEmployeesByPosition(employees, "Developer");
    std::cout << "--------------------------------------------------------" << std::endl;

    return 0;
}