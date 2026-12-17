#include <bits/stdc++.h>
using namespace std;

class Node{
public: 
    int data;
    Node* next;
    Node* prev;

    Node(int data){
        this->data = data;
        next = prev = NULL;         
    }
};

class DoublyLinkedList{
    Node* head;
    Node* tail;

public:
    DoublyLinkedList(){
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
        head->prev = newNode;
        head = newNode;
    }

    void push_back(int data){ // O(1)
        Node* newNode = new Node(data);

        if(head == NULL){
            head = newNode;
            tail = newNode;
            return;
        }

        newNode->prev = tail;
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
        
        if(head != NULL){
            head->prev = NULL;
        }
        else{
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

        Node* del = tail;
        tail = tail->prev;
        tail->next = NULL;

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
        while(temp != NULL){
            cout << temp->data << " <-> ";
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
    DoublyLinkedList nums;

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

    cout << nums.search(12) << endl;
    cout << nums.search(10) << endl;

    cout << nums.front() << endl;
    cout << nums.back() << endl;

    return 0;
}