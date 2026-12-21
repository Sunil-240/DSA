#include <bits/stdc++.h>
using namespace std;

class CircularQueue{
    int* queue;
    int size, front, rear, currSize;

public:
    CircularQueue(int size){
        this->size = size;
        queue = new int(size);
        front = rear = -1;
        currSize = 0;
    }

    void push(int data){ // O(1)
        if(currSize == size){
            return;
        }

        if(front == -1) front = 0;

        rear = (rear + 1) % size;
        currSize++;
        queue[rear] = data;
    }

    void pop(){ // O(1)
        if(empty()){
            return;
        }

        front = (front + 1) % size;
        currSize--;
    }

    int first(){ // O(1)
        if(empty()) return -1;
        return queue[front];
    }
    
    bool empty(){ // O(1)
        return currSize == 0;
    }

    void printQueue(){
        for(int i=0; i<currSize; i++){
            cout << queue[i] << " ";
        }
        cout << endl;
    }
};

int main(){
    CircularQueue cq(3);

    cq.push(1);
    cq.push(2);
    cq.push(3);

    cout << cq.first() << endl;
    cq.pop();
    cout << cq.first() << endl;
    
    cq.push(4);

    cq.printQueue();
    while(!cq.empty()){
        cout << cq.first() << " ";
        cq.pop();
    }
    return 0;
}