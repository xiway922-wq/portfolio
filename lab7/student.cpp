#include "Student.hpp"
#include <iostream>
#include <cstring>
using namespace std;

int Student::next_id = 1; 

Student::Student(const char* name, int course, int group, int grade_book) : id(next_id++), grade_book(grade_book)
{
    this->name = new char[strlen(name) + 1];
    strcpy(this->name, name); 
    this->course = course;
    this->group = group;
}

Student::Student(const Student& other) : id(next_id++), grade_book(other.grade_book)
{
    this->name = new char[strlen(other.name) + 1];
    strcpy(this->name, other.name);
    this->course = other.course;
    this->group = other.group;
}

Student::~Student() {
    delete[] name; 
}


int Student::getid() const{ 
    return id; 
}
const char* Student::getname() const { 
    return name; 
}
int Student::getcourse() const { 
    return course;
}
int Student::getgroup() const { 
    return group; 
}
int Student::getgradebook() const { 
    return grade_book;
}


void Student::setname(const char* name) {
    if (this->name != nullptr) {
        delete[] this->name;
    }
    this->name = new char[strlen(name) + 1]; 
    strcpy(this->name, name);
}
void Student::setcourse(int course){ 
    this->course = course;
}
void Student::setgroup(int group){
     this->group = group; 
}


ostream& operator<<(ostream& os, const Student& student) {
    os << "id: " << student.getid() <<" "
       << "name: " << student.getname() <<" "
       << "course: " << student.getcourse() <<" "
       << "group: " << student.getgroup() <<" "
       << "gradebook: " << student.getgradebook() <<" ";
    return os;
}



Studentafter1session::Studentafter1session(const char* name, int course, int group, int grade_book, const int grades1[4]) : Student(name, course, group, grade_book) 
{ 
    for (int i = 0; i < 4; i++) 
    {
        this->grades1[i] = grades1[i];
    }
}

Studentafter1session::Studentafter1session(const Studentafter1session& other) : Student(other)
{
    for (int i = 0; i < 4; i++) 
    {
        this->grades1[i] = other.grades1[i];
    }
}

int Studentafter1session::getgrade1(int index) const {
    if (index >= 0 && index < 4) 
    {
        return grades1[index];
    }
    return 0; 
}
void Studentafter1session::setgrade1(int index, int grade) {
    if (index >= 0 && index < 4) 
    grades1[index] = grade;
}

double Studentafter1session::getAverageGrade() const {
    double sum = 0;
    for (int i = 0; i < 4; i++) 
    {
        sum += grades1[i];
    }
    return sum/4.0;
}

ostream& operator<<(ostream& os, const Studentafter1session& student) {
    os << (const Student&)student << "(1 session): ";
    for (int i = 0; i < 4; i++) 
    {
        os << student.getgrade1(i) << " ";
    }
    return os;
}



Studentafter2session::Studentafter2session(const char* name, int course, int group, int grade_book, const int grades1[4], const int grades2[5]) : Studentafter1session(name, course, group, grade_book, grades1) 
{
    for (int i = 0; i < 5; i++) 
    {
        this->grades2[i] = grades2[i];
    }
}

Studentafter2session::Studentafter2session(const Studentafter2session& other) : Studentafter1session(other) 
{
    for (int i = 0; i < 5; i++) 
    {
        this->grades2[i] = other.grades2[i];
    }
}

int Studentafter2session::getgrade2(int index) const {
    if (index >= 0 && index < 5)
    { 
    return grades2[index];
    }
    return 0;
}
void Studentafter2session::setgrade2(int index, int grade) {
    if (index >= 0 && index < 5) 
    grades2[index] = grade;
}

double Studentafter2session::getAverageGrade() const {
    double sum = 0;
    for (int i = 0; i < 4; i++) 
    {
        sum += grades1[i]; 
    }
    for (int i = 0; i < 5; i++) 
    {
        sum += grades2[i];
    }
    return sum/9.0;
}

ostream& operator<<(ostream& os, const Studentafter2session& student) {
    os << (const Studentafter1session&)student << "(2 session): ";
    for (int i = 0; i < 5; i++) 
    {
        os << student.getgrade2(i) << " ";
    }
    return os;
}