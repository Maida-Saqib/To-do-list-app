#include <iostream>
#include <string>
using namespace std;
// ===== LINKED LIST (To-Do Tasks) =====
struct Node {
    string task;
    Node* next;
};

class ToDo {
public:
    Node* head = NULL;

    void addTask(string t) {
        Node* n = new Node{t, NULL};

        if (!head) head = n;
        else {
            Node* temp = head;
            while (temp->next) temp = temp->next;
            temp->next = n;
        }
        cout << "Task Added!\n";
    }

    void show() {
        if (!head) {
            cout << "No tasks yet.\n";
            return;
        }
        Node* temp = head;
        cout << "\nYour Tasks:\n";
        while (temp) {
            cout << "- " << temp->task << endl;
            temp = temp->next;
        }
    }
};
// ===== STACK (Undo) =====
class Stack {
public:
    int top = -1;
    string arr[20];

    void push(string s) { arr[++top] = s; }
    string pop() { return (top >= 0 ? arr[top--] : string("Nothing to undo.")); }
};
// ===== QUEUE (Upcoming Tasks) =====
class Queue {
public:
    int front = -1, rear = -1;
    string arr[10];

    void enqueue(string t) {
        if (rear == 9) { cout << "Queue Full!\n"; return; }
        if (front == -1) front = 0;
        arr[++rear] = t;
        cout << "Upcoming Task Added!\n";
    }

    void show() {
        if (front == -1 || front > rear) {
            cout << "No upcoming tasks.\n";
            return;
        }
        cout << "\nUpcoming Tasks:\n";
        for (int i = front; i <= rear; i++)
            cout << "- " << arr[i] << endl;
    }
};
// ===== MAIN MENU =====
int main() {

    ToDo todo;
    Stack st;
    Queue q;

    int ch;
    string task;

    while (true) {
        cout << "\n=== SIMPLE TO-DO LIST ===\n";
        cout << "1. Add Task\n";
        cout << "2. Show Tasks\n";
        cout << "3. Undo\n";
        cout << "4. Add Upcoming Task\n";
        cout << "5. Show Upcoming Tasks\n";
        cout << "6. Exit\n";
        cout << "Choice: ";
        cin >> ch;
        cin.ignore();

        if (ch == 1) {
            cout << "Enter task: ";
            getline(cin, task);
            todo.addTask(task);
            st.push("Added: " + task);
        }

        else if (ch == 2) todo.show();

        else if (ch == 3) cout << "Undo -> " << st.pop() << endl;

        else if (ch == 4) {
            cout << "Enter upcoming task: ";
            getline(cin, task);
            q.enqueue(task);
        }

        else if (ch == 5) q.show();

        else if (ch == 6) {
            cout << "Goodbye!\n";
            break;
        }

        else cout << "Invalid choice!\n";
    }

    return 0;
}
