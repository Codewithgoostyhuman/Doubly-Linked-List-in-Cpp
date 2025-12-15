#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node(int d) {
        data = d;
        next = prev = nullptr;
    }
};
class DoublyLinkedList {
private:
    Node* head, * tail;
public:
    DoublyLinkedList() {
        head=tail = nullptr;
    }
    void insertAtHead(int v) {
        Node* newNode = new Node(v);
        if (head != nullptr) {
            head->prev = newNode;
            newNode->next = head;
            head = newNode;
            return;
        }
        head = tail = newNode;
        
    }
    void deleteAtHead() {
        if (head == nullptr) {
            cout << "Stack underflow\n";
            return;
        }
        Node* temp = head;
        head = temp->next;
        if (head != nullptr) {
            head->prev = nullptr;
        }
        delete temp;
    }
    void insertAtTail(int v) {
        Node* newNode = new Node(v);
        if (head == nullptr) {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;

    }
    void deleteAtTail() {
        if (head == nullptr) {
            cout << "Stack underflow\n";
            return;
        }
        if (head == tail) {
            deleteAtHead();
            return;
        }
        Node* temp = tail;
        tail = tail->prev;
        tail->next = nullptr;
        delete temp;


    }
    void insertAtPos(int pos, int v) {
        if (pos <= 0) {
            cout << "Invalid Position\n";
            return;
        }
        if (pos == 1) {
            insertAtHead(v);
            return;
        }
        Node* temp = head;
        int count = 1;
        while (temp != nullptr && count < pos - 1) {
            temp = temp->next;
            count++;
        }
        if (temp == tail) {
            insertAtTail(v);
            return;
        }
        if (temp == nullptr) {
            cout << "Invalid Position\n";
            return;
        }
        Node* newNode = new Node(v);
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;

    }
    void deleteAtPos(int pos) {
        if (pos <= 0) {
            cout << "Invalid position\n";
            return;
        }
        if (head == nullptr) {
            cout << "Empty Doubly Linked List\n";
            return;
        }
        if (pos == 1) {
            deleteAtHead();
            return;
        }
        Node* temp = head;
        int count = 1;
        while (temp != nullptr && count < pos) {
            temp = temp->next;
            count++;
        }
        if (temp == nullptr) {
            cout << "Invalid Position\n";
            return;
        }
        if (temp == tail) {
            deleteAtTail();
            return;
        }
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
        delete temp;
    }
    void isEmpty() {
        if (head == nullptr) {
            cout << "Doubly Linked List is empty\n";
            return;
        }
        cout << "Doubly Linked List is not empty\n";
    }
    void search(int v) {
        Node* temp = head;
        while(temp != nullptr){
            if (temp->data == v) {
                cout << "Value found\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Value not found\n";
    }
    void length() {
        if (head == nullptr) {
            cout << "Doubly Linked List is empty\n";
            return;
        }
        int count = 0;
        Node* temp = head;
        while (temp != nullptr) {
            temp = temp->next;
            count++;
        }
        cout << "Length of Doubly Linked List: " << count << endl;
    }
    void display() {
        cout << "Doubly Linked List head -> tail: ";
        Node* temp = head;
        while (temp != nullptr) {
            cout << " " << temp->data;
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    DoublyLinkedList s;
    s.insertAtHead(10);
    s.insertAtHead(20);
    s.insertAtHead(30);
    s.insertAtHead(40);
    s.insertAtHead(50);
    s.display();
    s.deleteAtHead();
    s.insertAtTail(10);
    s.display();
    s.insertAtPos(6, 0);
    s.deleteAtPos(2);
    s.display();
    s.search(10);
    s.search(50);
}

