#include "Student.h"
#include <iostream>
#include <iomanip>

int Student::studentCount = 0;

Student::Student(int id, std::string name) : id(id), name(name), gpa(0.0) {
    studentCount++;
}

void Student::addGrade(double grade) {
    if (grade >= 0 && grade <= 100) {
        grades.push_back(grade);
    } else {
        std::cout << "Invalid grade! Must be between 0 and 100." << std::endl;
    }
}

double Student::calculateGPA() {
    if (grades.empty()) {
        gpa = 0.0;
        return gpa;
    }
    
    double sum = 0;
    for (double grade : grades) {
        sum += grade;
    }
    gpa = sum / grades.size();
    return gpa;
}

void Student::displayInfo() {
    std::cout << "\n--- Student Info ---" << std::endl;
    std::cout << "ID: " << id << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Grades: ";
    for (double grade : grades) {
        std::cout << grade << " ";
    }
    if (grades.empty()) {
        std::cout << "No grades yet";
    }
    std::cout << std::endl;
    std::cout << "GPA: " << std::fixed << std::setprecision(2) << calculateGPA() << std::endl;
}

int Student::getId() { return id; }
std::string Student::getName() { return name; }
double Student::getGPA() { return gpa; }
int Student::getTotalStudents() { return studentCount; }
