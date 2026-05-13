#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

class Student {
private:
    int id;
    std::string name;
    double gpa;
    std::vector<double> grades;
    static int studentCount;

public:
    Student(int id, std::string name);
    
    void addGrade(double grade);
    double calculateGPA();
    void displayInfo();
    
    int getId();
    std::string getName();
    double getGPA();
    static int getTotalStudents();
};

#endif
