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

class Queue{
    Node* head;
    Node* tail;

public:
    Queue(){
        head = tail = NULL;
    }

    void push(int data){ // O(1)
        Node* newNode = new Node(data);

        if(empty()){
            head = tail = newNode;
            return;
        }

        tail->next = newNode;
        tail = newNode;
    }

    void pop(){ // O(1)
        if(empty()){
            return;
        }
        
        Node* del = head;
        head = del->next;
        delete del;
    }
    
    int front(){ // O(1)
        if(empty()){
            return -1;
        }
        return head->data;
    }

    bool empty(){ // O(1)
        return head == NULL;
    }
};

int main(){
    Queue q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    cout << q.front() << endl;
    
    q.pop();
    cout << q.front() << endl;
    
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}