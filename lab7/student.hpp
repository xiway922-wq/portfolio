#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <iostream>
#include <cstring>
using namespace std;

class Student{
private:
    static int next_id; 
    const int id;
    char* name;
    int course;
    int group;
    const int grade_book;
public:
    Student() = delete;
    Student(const char* name, int course, int group, int grade_book); 
    Student(const Student& other); 

    virtual ~Student();

    int getid() const;
    const char* getname() const;
    int getcourse() const;
    int getgroup() const;
    int getgradebook() const;

    void setname(const char* name);
    void setcourse(int course);
    void setgroup(int group);

    virtual double getAverageGrade() const = 0;
};
    ostream& operator<<(ostream& os, const Student& student);



class Studentafter1session : public Student {
protected:
    int grades1[4]; 
public:
    Studentafter1session() = delete;
    Studentafter1session(const char* name, int course, int group, int grade_book, const int grades1[4]);
    Studentafter1session(const Studentafter1session& other);
    
    int getgrade1(int index) const;
    void setgrade1(int index, int grade);

    double getAverageGrade() const override;
};
    ostream& operator<<(ostream& os, const Studentafter1session& student);



class Studentafter2session : public Studentafter1session {
protected:
    int grades2[5];
public:
    Studentafter2session() = delete;
    Studentafter2session(const char* name, int course, int group, int grade_book, const int grades1[4], const int grades2[5]);
    Studentafter2session(const Studentafter2session& other);

    int getgrade2(int index) const;
    void setgrade2(int index, int grade);

    double getAverageGrade() const override;
};
    ostream& operator<<(ostream& os, const Studentafter2session& student);

#endif