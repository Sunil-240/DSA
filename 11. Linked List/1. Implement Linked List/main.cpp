#include <bits/stdc++.h>
using namespace std;

class Node{
public: 
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        next = NULL;         
    }
};

class LinkedList{
    Node* head;
    Node* tail;

public:
    LinkedList(){
        head = tail = NULL;
    }

    void push_front(int data){ // O(1)
        Node* newNode = new Node(data);
        
        if(head == NULL){
            head = newNode; 
            tail = newNode;
            return;
        }

        newNode->next = head;
        head = newNode;
    }

    void push_back(int data){ // O(1)
        Node* newNode = new Node(data);

        if(head == NULL){
            head = newNode;
            tail = newNode;
            return;
        }

        tail->next = newNode;
        tail = newNode;
    }

    void pop_front(){ // O(1)
        if(head == NULL){
            cout << "Linked List is Empty" << endl;
            return;
        }
        
        Node* del = head;
        head = del->next;
        
        if(head == NULL){
            tail = NULL;
        }
        
        delete del;
    }
    
    void pop_back(){ // O(n)
        if(head == NULL){
            cout << "Linked List is Empty" << endl;
            return;
        }

        if(head->next == NULL){
            delete head;
            head = tail = NULL;
            return;
        }

        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }

        delete tail;

        tail = temp;
        temp->next = NULL;
    }

    void insert(int data, int pos){ // O(n)
        if(pos < 0){
            cout << "Position Can't be Negative" << endl;
            return;
        }

        if(pos == 0){
            push_front(data);
            return;
        }

        Node* temp = head;
        for(int i = 0; i < pos - 1 && temp != NULL; i++){
            temp = temp->next;
        }

        if(temp == NULL){
            cout << "Invalid Position" << endl;
            return;
        }

        if(temp == tail){
            push_back(data);
            return;
        }

        Node* newNode = new Node(data);

        newNode->next = temp->next;
        temp->next = newNode;
    }

    void erase(int pos){ // O(n)
        if(pos < 0){
            cout << "Position Can't be Negative" << endl;
            return;
        }

        if(pos == 0){
            pop_front();
            return;
        }

        Node* temp = head;
        for(int i = 0; i < pos - 1 && temp != NULL; i++){
            temp = temp->next;
        }

        if(temp == NULL || temp->next == NULL){
            cout << "Invalid Position" << endl;
            return;
        }

        if(temp->next == tail){
            pop_back();
            return;
        }

        Node* del = temp->next;
        temp->next = del->next;
        delete del;
    }

    int search(int key){ // O(n)
        if(head == NULL){
            return -1;
        }
        int idx = 0;

        Node* temp = head;
        while(temp != NULL){
            if(temp->data == key){
                return idx;
            }
            idx++;
            temp = temp->next;
        }
        
        return -1;
    }

    void display(){ // O(n)
        if(head == NULL){
            cout << "Linked List is Empty" << endl;
            return;
        }

        Node* temp = head;
        cout << "Head -> ";
        while(temp != NULL){
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    int front(){ // O(1)
        if(head == NULL){
            return -1;
        }

        return head->data;
    }

    int back(){ // O(1)
        if(head == NULL){
            return -1;
        }

        return tail->data;
    }
};

int main(){
    LinkedList nums;

    nums.push_front(10);
    nums.push_front(20);
    nums.push_front(30);
    nums.push_back(12);
    nums.push_back(24);

    nums.display(); 
    
    nums.pop_front();
    nums.display(); 

    nums.pop_back();
    nums.display(); 

    nums.insert(15, 2);
    nums.display();

    nums.insert(50, 0); // nums.push_front(50);
    nums.display();

    nums.insert(5, 5); // nums.push_back(5);
    nums.display();

    nums.erase(2);
    nums.display();

    nums.erase(0); // nums.pop_front;
    nums.display();

    nums.erase(3); // nums.pop_back();
    nums.display();

    cout << nums.search(12) << endl;
    cout << nums.search(10) << endl;

    cout << nums.front() << endl;
    cout << nums.back() << endl;

    return 0;
}