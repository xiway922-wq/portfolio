#include <iostream>
#include "Student.hpp"
using namespace std;

int main() {
    int s1_1[4] = {9, 8, 10, 9};
    int s2_1[4] = {7, 8, 7, 9};
    
    int s3_1[4] = {10, 9, 9, 10};
    int s3_2[5] = {10, 9, 8, 10, 10};
    int s4_1[4] = {8, 7, 9, 8};
    int s4_2[5] = {8, 7, 9, 8, 8};

    Studentafter1session s1("Artem", 1, 4, 1111, s1_1);
    Studentafter1session s2("Egor", 1, 4, 2222, s2_1);
    Studentafter2session s3("Bob", 2, 3, 3333, s3_1, s3_2);
    Studentafter2session s4("Alex", 2, 3, 4444, s4_1, s4_2);

    cout << s1 << endl;
    cout << s2 << endl;
    cout << s3 << endl;
    cout << s4 << endl;

    cout << "group 4 (1 session) average grade: " << (s1.getAverageGrade() + s2.getAverageGrade())/ 2 << endl;
    cout << "group 3 (1 and 2 session) average grade: " << (s3.getAverageGrade() + s4.getAverageGrade())/ 2 << endl;

    Student* arr[] = {&s1, &s2, &s3, &s4};
    double total = 0;
    for (int i = 0; i < 4; i++) 
    {
        double avg = arr[i]->getAverageGrade();
        total += avg;
        cout << arr[i]->getname() << " avg: " << avg << endl;
    }
    cout << "Array average: " << total /4 << endl;

    return 0;
}