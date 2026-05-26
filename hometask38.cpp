#include "models.h"

Lesson::Lesson() {
    this->id = 0;
    this->name = "";
}
Lesson::Lesson(int id, string name) {
    this->id = id;
    this->name = name;
}

Exam::Exam() {
    this->id = 0;
    this->point = 0;
}
Exam::Exam(int id, Lesson lesson, int point) {
    this->id = id;
    this->lesson = lesson;
    this->point = point;
}

BankCard::BankCard() {
    this->id = 0;
    this->long_code = "";
    this->password = "";
    this->balance = 0.0;
    this->expired_month = 0;
    this->expired_year = 0;
}
BankCard::BankCard(int id, string long_code, string password, double balance, int expired_month, int expired_year) {
    this->id = id;
    this->long_code = long_code;
    this->password = password;
    this->balance = balance;
    this->expired_month = expired_month;
    this->expired_year = expired_year;
}
void BankCard::ShowBalance() {
    cout << "Kart Balansi: " << this->balance << " AZN" << endl;
}
Student::Student() {
    this->id = 0;
    this->name = "";
    this->surname = "";
    this->speciality = "";
    this->score = 0.0;
    this->money = 0.0;
}
Student::Student(int id, string name, string surname, string speciality, double score, double money, BankCard bankCard) {
    this->id = id;
    this->name = name;
    this->surname = surname;
    this->speciality = speciality;
    this->score = score;
    this->money = money;
    this->bankCard = bankCard;
}
void Student::ShowStudent() {
    cout << "ID: " << this->id << " | " << this->name << " " << this->surname
        << " | Ixtisas: " << this->speciality << " | Umumi Bal: " << this->score << endl;
}
void Student::ShowBalance() {
    cout << this->name << " " << this->surname << " balans hesabi -> ";
    this->bankCard.ShowBalance();
}
Group::Group() {
    this->id = 0;
    this->name = "";
}
Group::Group(int id, string name) {
    this->id = id;
    this->name = name;
}
void Group::ShowStudents() {
    for (size_t i = 0; i < this->students.size(); i++) {
        this->students[i].ShowStudent();
    }
}

Teacher::Teacher() {
    this->id = 0;
    this->name = "";
    this->surname = "";
    this->age = 0;
    this->department = "";
    this->salary = 0.0;
}
Teacher::Teacher(int id, string name, string surname, int age, string department, double salary, BankCard bankCard) {
    this->id = id;
    this->name = name;
    this->surname = surname;
    this->age = age;
    this->department = department;
    this->salary = salary;
    this->bankCard = bankCard;
}
void Teacher::ShowTeacher() {
    cout << "Muellim: " << this->name << " " << this->surname
        << " | Kafedra: " << this->department << " | Maas: " << this->salary << endl;
}

Bank::Bank() {
    this->id = 0;
}
Bank::Bank(int id) {
    this->id = id;
}
void Bank::ShowAllCards() {
    for (size_t i = 0; i < this->bankCards.size(); i++) {
        cout << "Kart No: " << this->bankCards[i].long_code
            << " | Balans: " << this->bankCards[i].balance << endl;
    }
}

University::University() {
    this->id = 0;
    this->name = "";
}
University::University(int id, string name) {
    this->id = id;
    this->name = name;
}
double University::GetUniversityScore() {
    if (this->students.empty()) return 0;
    double scoreSum = 0;
    for (size_t i = 0; i < this->students.size(); i++) {
        scoreSum += this->students[i].score;
    }
    return scoreSum / this->students.size();
}
void University::ShowAllStudents() {
    for (size_t i = 0; i < this->students.size(); i++) {
        this->students[i].ShowStudent();
    }
}
double University::GetPayment() {
    double totalOdenis = 0;
    for (size_t i = 0; i < this->students.size(); i++) {
        totalOdenis += this->students[i].money;
    }
    for (size_t i = 0; i < this->teachers.size(); i++) {
        totalOdenis += this->teachers[i].salary;
    }
    return totalOdenis;
}

void StartUp::Start() {
    Lesson les1(101, "Python Programming");
    Lesson les2(102, "C++ Object Oriented");

    Exam ex1(1, les1, 95);
    Exam ex2(2, les2, 92);
    Exam ex3(3, les1, 98);
    Exam ex4(4, les2, 90);

    BankCard cardMedine(1, "4169111122223333", "1905", 1500.00, 12, 2030);
    BankCard cardMelek(2, "4169444455556666", "2006", 1450.00, 8, 2031);
    BankCard cardTeacher(3, "4169999988887777", "7777", 4500.00, 5, 2032);

    Student stud1(1, "Medine", "Quliyeva", "Software Development", 95.5, 400, cardMedine);
    stud1.exams.push_back(ex1);
    stud1.exams.push_back(ex2);

    Student stud2(2, "Melek", "Elimerdanova", "Software Development", 94.0, 400, cardMelek);
    stud2.exams.push_back(ex3);
    stud2.exams.push_back(ex4);

    Group gr1(10, "FSDA_1");
    gr1.students.push_back(stud1);
    gr1.students.push_back(stud2);
    gr1.lessons.push_back(les1);
    gr1.lessons.push_back(les2);

    Teacher teach1(5, "Isa", "Mammadli", 30, "Programming Department", 2500, cardTeacher);
    teach1.groups.push_back(gr1);

    University uni(1, "Step IT Academy");
    uni.students.push_back(stud1);
    uni.students.push_back(stud2);
    uni.teachers.push_back(teach1);

    cout << "--- " << uni.name << " STATISTIKASI ---" << endl;
    cout << "Qrup uzre Ortalama Bal: " << uni.GetUniversityScore() << endl << endl;

    cout << "--- TELEBELERIN SIYAHISI ---" << endl;
    uni.ShowAllStudents();
    cout << endl;

    cout << "--- MALIYYE ORTAMASI (Teqaud + Maas) ---" << endl;
    cout << "Umumi Odenilecek Mebleg: " << uni.GetPayment() << " AZN" << endl << endl;

    cout << "--- BALANS YOXLAMASI ---" << endl;
    stud1.ShowBalance();
    stud2.ShowBalance();
}

int main() {
    StartUp::Start();

    system("pause");
    return 0;
}