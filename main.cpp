#include <fstream>
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int id;
    string name;
    double score[4];
    double total;
    double average;
    string result;
};
bool readScore(double &score)
{
    cin >> score;
    if (cin.fail() || score < 0 || score > 100)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid score. Enter a number from 0 to 100." << endl;
        return false;
    }
    return true;
};

int findStudent(Student students[], int count, int id)
{
    for (int i = 0; i < count; i++)
    {
        if (students[i].id == id)
            return i;
    }
    return -1;
};

void enterStudent(Student &student)
{
    cin.ignore(1000, '\n');
    cout << "Write The Student Name" << endl;
    getline(cin, student.name);

    cout << "Write The Student 4 Subject Score" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << "Write Sub " << i + 1 << endl;
        while (!readScore(student.score[i]))
        {
        }
    }

    student.total = 0;
    for (int i = 0; i < 4; i++)
    {
        student.total = student.total + student.score[i];
    }

    student.average = student.total / 4;

    if (student.average < 55)
        student.result = "D";
    else if (student.average < 80)
        student.result = "C";
    else if (student.average < 90)
        student.result = "B";
    else
        student.result = "A";
};

void showStudent(Student &student)
{
    cout << "ID : " << student.id
         << " | Name : " << student.name
         << " | total Score : " << student.total
         << " | Average : " << student.average
         << " | Result : " << student.result << endl;
};

int main()
{
    Student students[100];
    int count = 0;
    int choice;

    do
    {
        cout << "Choose A Number" << endl;
        cout << "1. Add A Student" << endl;
        cout << "2. Delete A Student" << endl;
        cout << "3. Update A Student" << endl;
        cout << "4. Search A Student" << endl;
        cout << "5. Show Students Data" << endl;
        cout << "6. Create A File" << endl;
        cout << "7. Exit" << endl;

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Wrong Number Error 404" << endl;
            continue;
        }

        if (choice == 1)
        {
            if (count >= 100)
            {
                cout << "Student list is full." << endl;
            }
            else
            {
                students[count].id = count + 1;
                enterStudent(students[count]);
                count++;
                cout << "Student added successfully." << endl;
            }
        }
        else if (choice == 2)
        {
            int id;
            cout << "Write The Student ID" << endl;
            cin >> id;
            int index = findStudent(students, count, id);

            if (index == -1)
            {
                cout << "Student not found." << endl;
            }
            else
            {
                for (int i = index; i < count - 1; i++)
                    students[i] = students[i + 1];

                count--;
                for (int i = 0; i < count; i++)
                    students[i].id = i + 1;

                cout << "Student deleted successfully." << endl;
            }
        }
        else if (choice == 3)
        {
            int id;
            cout << "Write The Student ID" << endl;
            cin >> id;
            int index = findStudent(students, count, id);

            if (index == -1)
                cout << "Student not found." << endl;
            else
            {
                enterStudent(students[index]);
                cout << "Student updated successfully." << endl;
            }
        }
        else if (choice == 4)
        {
            int id;
            cout << "Write The Student ID" << endl;
            cin >> id;
            int index = findStudent(students, count, id);

            if (index == -1)
                cout << "Student not found." << endl;
            else
                showStudent(students[index]);
        }
        else if (choice == 5)
        {
            if (count == 0)
            {
                cout << "No students found." << endl;
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    showStudent(students[i]);
                }
            }
        }
        else if (choice == 6)
        {
            ofstream file("students_Data.txt");
            if (!file)
            {
                cout << "Could not create students_Data.txt." << endl;
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    file << "ID : " << students[i].id
                         << " | Name : " << students[i].name
                         << " | total Score : " << students[i].total
                         << " | Average : " << students[i].average
                         << " | Result : " << students[i].result << endl;
                }
                file.close();
                cout << "students_Data.txt created successfully." << endl;
            }
        }
        else if (choice == 7)
        {
            cout << "Operation Done!" << endl;
        }
        else
        {
            cout << "Wrong Number Error 404" << endl;
        }

    } while (choice != 7);

    return 0;
}