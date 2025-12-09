#include <iostream>
#include <vector>
using namespace std;

// ================================
//   CLASS TEMPLATE
// ================================
template <class T>
class MemoryCalculate {
private:
    T id;
    string name;

public:
    // Constructor
    MemoryCalculate(T id, string name) {
        this->id = id;
        this->name = name;
    }

    // Display Method
    void display() const {
        cout << "ID: " << id << " | Name: " << name << endl;
    }

    // Get ID
    T getId() const {
        return id;
    }
};

// ================================
//   MAIN PROGRAM
// ================================
int main() {
    vector<MemoryCalculate<int>> students;
    int choice;

    while (true) {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;
            cout << "Enter Student ID: ";
            cin >> id;
            cout << "Enter Student Name: ";
            cin >> name;
            students.push_back(MemoryCalculate<int>(id, name));
            cout << "Student Added!\n";
        }

        else if (choice == 2) {
            if (students.empty()) {
                cout << "No Students Found.\n";
            } else {
                cout << "\n--- Student List ---\n";
                for (auto &s : students)
                    s.display();
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to Remove: ";
            cin >> id;

            bool found = false;
            for (auto it = students.begin(); it != students.end(); it++) {
                if (it->getId() == id) {
                    students.erase(it);
                    cout << "Student Removed!\n";
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Student Not Found.\n";
        }

        else if (choice == 4) {
            int id;
            cout << "Enter ID to Search: ";
            cin >> id;

            bool found = false;
            for (auto &s : students) {
                if (s.getId() == id) {
                    cout << "\nStudent Found:\n";
                    s.display();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Student Not Found.\n";
        }

        else if (choice == 5) {
            cout << "Thank You! Exiting...\n";
            break;
        }

        else {
            cout << "Invalid Choice! Try Again.\n";
        }
    }

    return 0;
}