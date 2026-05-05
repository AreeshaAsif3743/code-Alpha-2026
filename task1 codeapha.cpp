#include <iostream>
#include<string>
using namespace std;

int main()
{
    string tasks[100];
    bool completed[100] = { false };
    int count = 0;
    int choice;

    do {
        cout << "TO DO LIST MENU" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. Mark Task Completed" << endl;
        cout << "3. View Tasks" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cin.ignore();
            cout << "Enter task: ";
            getline(cin, tasks[count]);
            completed[count] = false;
            count++;
        }

        else if (choice == 2)
        {
            int num;
            cout << "Enter task number to mark complete: ";
            cin >> num;

            if (num >= 1 && num <= count)
                completed[num - 1] = true;
            else
                cout << "Invalid task number!" << endl;
        }

        else if (choice == 3)
        {
            cout << " TASK LIST " << endl;

            for (int i = 0; i < count; i++)
            {
                cout << i + 1 << ". " << tasks[i];

                if (completed[i])
                    cout << " (Completed)";
                else
                    cout << " (Pending)";

                cout << endl;
            }
        }

    } while (choice != 4);

    cout << "Program Ended!" << endl;

    return 0;
}