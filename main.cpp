#include <iostream>
#include <string>
using namespace std;
struct students
{
    int id;
    string name;
    double subScore[4];
    double totalScore;
    double avg;
    string result;
};
int main()
{
    int stdNum;
    cout << "Write The Number Of Students" << endl;
    cin >> stdNum;

    students std[stdNum];
    double total = 0.0;
    for (int i = 0; i <= stdNum - 1; i++)
    {
        std[i].id = i + 1;
        cout << "Write The Student Name" << endl;
        cin >> std[i].name;

        cout << "Write The Student 4 Subject Score" << endl;
        for (int j = 0; j <= 3; j++)
        {
            cout << "Write Sub " << j + 1 << endl;
            cin >> std[i].subScore[j];
            total = total + std[i].subScore[j];
            std[i].totalScore = total;
        }
        total = 0.0;
        std[i].avg = std[i].totalScore / 4.0;
        if (std[i].avg < 55)
        {
            std[i].result = "D";
        }
        else if (std[i].avg >= 55 && std[i].avg < 80)
        {
            std[i].result = "C";
        }
        else if (std[i].avg >= 80 && std[i].avg < 90)
        {
            std[i].result = "B";
        }
        else if (std[i].avg >= 90 && std[i].avg <= 100)
        {
            std[i].result = "A";
        }
        else
        {
            std[i].result = "Invalid score";
        }
    }
    int switchNum;
    do
    {
        cout << "Choose A Number" << endl;
        cout << "1. Add A Student" << endl;
        cout << "2. Delete A Student" << endl;
        cout << "3. Update A Student" << endl;
        cout << "4. Search A Student" << endl;
        cout << "5. Show Students Data In Terminal" << endl;
        cout << "6. Create A File In Your Files" << endl;
        cout << "7. Exit " << endl;
        cin >> switchNum;
        switch (switchNum)
        {
        case 1:
            cout << "Its Not Done Yet" << endl;
            break;
        case 2:
            cout << "Its Not Done Yet" << endl;
            break;
        case 3:
            cout << "Its Not Done Yet" << endl;
            break;
        case 4:
            cout << "Its Not Done Yet" << endl;
            break;
        case 5:
            for (int i = 0; i <= stdNum - 1; i++)
            {
                cout << "ID : " << std[i].id << " | " << "Name : " << std[i].name << " | " << "total Score : " << std[i].totalScore << " | " << "Average : " << std[i].avg << " | " << "Result : " << std[i].result << endl;
            }
            break;
        case 6:
            cout << "Its Not Done Yet" << endl;
            break;
        case 7:
            cout << "Operation Done!" << endl;
            break;

        default:
            cout << "Wrong Number Error 202" << endl;
        }
    } while (switchNum != 7);

    return 0;
}