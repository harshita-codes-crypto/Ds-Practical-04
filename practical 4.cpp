#include <iostream>
using namespace std;

#define MAX 5
int stack[MAX];
int top = -1;

// Push operation
void push(int value) {
    if(top == MAX - 1) {
        cout << "Stack Overflow\n";
    }
    else {
        top++;
        stack[top] = value;
        cout << value << " pushed into stack\n";
    }
}

// Pop operation
void pop() {
    if(top == -1) {
        cout << "Stack Underflow\n";
    }
    else {
        cout << stack[top] << " popped from stack\n";
        top--;
    }
}

// Display operation
void display() {
    if(top == -1) {
        cout << "Stack is empty\n";
    }
    else {
        cout << "Stack elements are:\n";
        for(int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int choice, value;

    while(true) {
        cout << "\n1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}