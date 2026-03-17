#include <iostream>
using namespace std;

class Person
{
protected:
    string name;
    int id;
    string address;
    string phoneNumber;
    string email;

public:
    Person(string n, int i, string a, string p, string e)
    {
        name = n;
        id = i;
        address = a;
        phoneNumber = p;
        email = e;
    }

    virtual void displayInfo()
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Address: " << address << endl;
        cout << "Phone: " << phoneNumber << endl;
        cout << "Email: " << email << endl;
    }

    void updateInfo(string a, string p, string e)
    {
        address = a;
        phoneNumber = p;
        email = e;
    }
};

class Student : public Person
{
    string coursesEnrolled;
    float GPA;
    int enrollmentYear;

public:
    Student(string n, int i, string a, string p, string e,
            string courses, float g, int year)
        : Person(n, i, a, p, e)
    {
        coursesEnrolled = courses;
        GPA = g;
        enrollmentYear = year;
    }

    void displayInfo()
    {
        Person::displayInfo();
        cout << "Courses Enrolled: " << coursesEnrolled << endl;
        cout << "GPA: " << GPA << endl;
        cout << "Enrollment Year: " << enrollmentYear << endl;
    }
};

class Professor : public Person
{
    string department;
    string coursesTaught;
    double salary;

public:
    Professor(string n, int i, string a, string p, string e,
              string d, string courses, double s)
        : Person(n, i, a, p, e)
    {
        department = d;
        coursesTaught = courses;
        salary = s;
    }

    void displayInfo()
    {
        Person::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Courses Taught: " << coursesTaught << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Staff : public Person
{
    string department;
    string position;
    double salary;

public:
    Staff(string n, int i, string a, string p, string e,
          string d, string pos, double s)
        : Person(n, i, a, p, e)
    {
        department = d;
        position = pos;
        salary = s;
    }

    void displayInfo()
    {
        Person::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Position: " << position << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Course
{
    int courseId;
    string courseName;
    int credits;
    string instructor;
    string schedule;

public:
    Course(int id, string name, int c, string inst, string sch)
    {
        courseId = id;
        courseName = name;
        credits = c;
        instructor = inst;
        schedule = sch;
    }

    void registerStudent(string studentName)
    {
        cout << studentName << " registered in " << courseName << endl;
    }

    void calculateGrades()
    {
        cout << "Grades calculated for course: " << courseName << endl;
    }

    void displayCourse()
    {
        cout << "Course ID: " << courseId << endl;
        cout << "Course Name: " << courseName << endl;
        cout << "Credits: " << credits << endl;
        cout << "Instructor: " << instructor << endl;
        cout << "Schedule: " << schedule << endl;
    }
};

int main()
{
    Student s("Ali", 101, "Karachi", "0300-1111111", "ali@email.com",
              "OOP, DLD", 3.7, 2024);

    Professor p("Dr. Ahmed", 201, "Lahore", "0300-2222222", "ahmed@email.com",
                "Computer Science", "OOP", 120000);

    Staff st("Sara", 301, "Islamabad", "0300-3333333", "sara@email.com",
             "Administration", "Manager", 70000);

    Course c(1, "Object Oriented Programming", 3, "Dr. Ahmed", "Mon-Wed");

    cout << "Student Info:" << endl;
    s.displayInfo();

    cout << "\nProfessor Info:" << endl;
    p.displayInfo();

    cout << "\nStaff Info:" << endl;
    st.displayInfo();

    cout << "\nCourse Info:" << endl;
    c.displayCourse();
    c.registerStudent("Ali");
    c.calculateGrades();

    return 0;
}