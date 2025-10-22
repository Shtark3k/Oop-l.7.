#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <vector>
#include <string>

/**
 * @brief Клас для представлення співробітника.
 */
class Employee {
private:
    std::string name;
    std::string position;
    double salary;
    int experienceYears;

public:
    // Конструктори
    Employee();
    Employee(const std::string& name, const std::string& position, double salary, int experienceYears);

    // Геттери (дозволяють читати приватні поля)
    std::string getName() const;
    std::string getPosition() const;
    double getSalary() const;
    int getExperienceYears() const;

    /**
     * @brief Виводить інформацію про співробітника.
     */
    void printInfo() const;
};
const Employee& findHighestPaidEmployee(const std::vector<Employee>& employees);


void sortByExperience(std::vector<Employee>& employees);

int printEmployeesByPosition(const std::vector<Employee>& employees, const std::string& targetPosition);

#endif // EMPLOYEE_H

