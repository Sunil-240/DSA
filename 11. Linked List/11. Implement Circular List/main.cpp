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

class CircularLinkedList{
    Node* head;
    Node* tail;

public:
    CircularLinkedList(){
        head = tail = NULL;
    }

    void push_front(int data){ // O(1)
        Node* newNode = new Node(data);
        
        if(head == NULL){
            head = newNode; 
            tail = newNode;
            tail->next = head;
            return;
        }

        newNode->next = head;
        head = newNode;
        tail->next = head;
    }

    void push_back(int data){ // O(1)
        Node* newNode = new Node(data);

        if(head == NULL){
            head = newNode;
            tail = newNode;
            tail->next = head;
            return;
        }

        tail->next = newNode;
        tail = newNode;
        tail->next = head;
    }

    void pop_front(){ // O(1)
        if(head == NULL){
            cout << "Linked List is Empty" << endl;
            return;
        }
        
        if(head == tail){
            delete head;
            head = tail = NULL;
            return;
        }

        Node* del = head;
        head = del->next;
        tail->next = head;
        
        delete del;
    }
    
    void pop_back(){ // O(n)
        if(head == NULL){
            cout << "Linked List is Empty" << endl;
            return;
        }

        if(head == tail){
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
        tail->next = head;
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
        while(temp != tail){
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << temp->data << " -> " << tail->next->data << endl;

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
    CircularLinkedList nums;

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