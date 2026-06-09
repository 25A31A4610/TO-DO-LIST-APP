#include <iostream>
#include <vector>
using namespace std;

class Task {
public:
    string description;
    bool completed;

    Task(string desc) {
        description = desc;
        completed = false;
    }
};

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n===== TO-DO LIST APP =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {

        case 1: {
            string taskDesc;
            cout << "Enter task description: ";
            getline(cin, taskDesc);
            tasks.push_back(Task(taskDesc));
            cout << "Task added successfully!\n";
            break;
        }

        case 2: {
            if(tasks.empty()) {
                cout << "No tasks available.\n";
            } else {
                cout << "\n--- Task List ---\n";
                for(int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". "
                         << tasks[i].description
                         << " [" << (tasks[i].completed ? "Completed" : "Pending") << "]\n";
                }
            }
            break;
        }

        case 3: {
            int taskNumber;
            cout << "Enter task number to mark as completed: ";
            cin >> taskNumber;

            if(taskNumber > 0 && taskNumber <= tasks.size()) {
                tasks[taskNumber - 1].completed = true;
                cout << "Task marked as completed.\n";
            } else {
                cout << "Invalid task number.\n";
            }
            break;
        }

        case 4: {
            int taskNumber;
            cout << "Enter task number to delete: ";
            cin >> taskNumber;

            if(taskNumber > 0 && taskNumber <= tasks.size()) {
                tasks.erase(tasks.begin() + taskNumber - 1);
                cout << "Task deleted successfully.\n";
            } else {
                cout << "Invalid task number.\n";
            }
            break;
        }

        case 5:
            cout << "Exiting application...\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while(choice != 5);

    return 0;
}
