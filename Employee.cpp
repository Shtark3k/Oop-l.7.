#include "Employee.h"
#include <algorithm>
#include <stdexcept>
#include <iomanip> 
#include <sstream> 

// Реалізація методів класу Employee (конструктори та геттери без змін)
Employee::Employee() : name(""), position(""), salary(0.0), experienceYears(0) {}
Employee::Employee(const std::string& name, const std::string& position, double salary, int experienceYears)
    : name(name), position(position), salary(salary), experienceYears(experienceYears) {}

std::string Employee::getName() const { return name; }
std::string Employee::getPosition() const { return position; }
double Employee::getSalary() const { return salary; }
int Employee::getExperienceYears() const { return experienceYears; }

void Employee::printInfo() const {
    // *** ОНОВЛЕННЯ: Додано зрозумілі префікси для стажу та зарплати (і USD) ***
    std::cout << std::left << std::setw(12) << name
        << std::left << std::setw(12) << position
        << " | Salary: " << std::fixed << std::setprecision(2) << std::setw(9) << std::right << salary << " USD"
        << " | Exp: " << experienceYears << " years"
        << std::endl;
}

// Реалізація допоміжних функцій (без змін)
const Employee& findHighestPaidEmployee(const std::vector<Employee>& employees) {
    if (employees.empty()) {
        throw std::out_of_range("Масив співробітників порожній.");
    }
    const Employee* highestPaid = &employees[0];
    for (const auto& emp : employees) {
        if (emp.getSalary() > highestPaid->getSalary()) {
            highestPaid = &emp;
        }
    }
    return *highestPaid;
}

void sortByExperience(std::vector<Employee>& employees) {
    std::sort(employees.begin(), employees.end(), [](const Employee& a, const Employee& b) {
        return a.getExperienceYears() < b.getExperienceYears();
        });
}

int printEmployeesByPosition(const std::vector<Employee>& employees, const std::string& targetPosition) {
    int count = 0;
    std::cout << "\n--- Співробітники на посаді '" << targetPosition << "' ---" << std::endl;
    for (const auto& emp : employees) {
        if (emp.getPosition() == targetPosition) {
            emp.printInfo();
            count++;
        }
    }
    if (count == 0) {
        std::cout << "(Не знайдено жодного співробітника на цій посаді)." << std::endl;
    }
    return count;
}