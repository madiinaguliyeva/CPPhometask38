#pragma once

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Lesson {
public:
    int id;
    string name;

    Lesson();
    Lesson(int id, string name);
};

class Exam {
public:
    int id;
    Lesson lesson;
    int point;

    Exam();
    Exam(int id, Lesson lesson, int point);
};

class BankCard {
public:
    int id;
    string long_code;
    string password;
    double balance;
    int expired_month;
    int expired_year;

    BankCard();
    BankCard(int id, string long_code, string password, double balance, int expired_month, int expired_year);

    void ShowBalance();
};

class Student {
public:
    int id;
    string name;
    string surname;
    string speciality;
    double score;
    double money;
    BankCard bankCard;
    vector<Exam> exams;

    Student();
    Student(int id, string name, string surname, string speciality, double score, double money, BankCard bankCard);

    void ShowStudent();
    void ShowBalance();
};

class Group {
public:
    int id;
    string name;
    vector<Student> students;
    vector<Lesson> lessons;

    Group();
    Group(int id, string name);

    void ShowStudents();
};

class Teacher {
public:
    int id;
    string name;
    string surname;
    int age;
    vector<Group> groups;
    string department;
    double salary;
    BankCard bankCard;

    Teacher();
    Teacher(int id, string name, string surname, int age, string department, double salary, BankCard bankCard);

    void ShowTeacher();
};

class Bank {
public:
    int id;
    vector<BankCard> bankCards;

    Bank();
    Bank(int id);

    void ShowAllCards();
};

class University {
public:
    int id;
    string name;
    vector<Teacher> teachers;
    vector<Student> students;

    University();
    University(int id, string name);

    double GetUniversityScore();
    void ShowAllStudents();
    double GetPayment();
};

class StartUp {
public:
    static void Start();
};