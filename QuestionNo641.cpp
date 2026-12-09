#include<iostream>
using namespace std;

class node
{
    public : 
        int data;
        node * next;

    public :
        node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
};

class MyCircularDeque {
public:

    node * front;
    node * last;
    int size;
    int k;
    MyCircularDeque(int k) {
        front = NULL;
        last = NULL;
        size = 0;
        this->k =k;
    }
    
    bool insertFront(int value) {
        // if the Dequeu is full
        if(size >= k )
        {
            return false;
        }
        
        node * newn = new node(value);

        if(front == NULL && last == NULL)
        {
            front = newn;
            last = newn;
        }
        else
        {
            newn->next = front;
            front = newn;
        }

        size++;
        return true;
    }
    
    bool insertLast(int value) {
        
        if(size >= k )
        {
            return false;
        }

        node * newn = new node(value);

        if(front == NULL && last == NULL)
        {
            front = newn;
            last = newn;
        }
        else
        {
            last->next = newn;
            last = newn;
        }
        size++;
        return true;
    }
    
    bool deleteFront() {
        

        if(front == NULL)   // if the queue is empty
        {
            return false;
        }   
        else if(front == last)  // if there is the last mode
        {
            front = NULL;
            last = NULL;
        }
        else
        {
            front = front->next;
        }

        size--;
        return true;
    }
    
    bool deleteLast() {
        
        if(front == NULL)   // the queue is empty 
        {
            return false;
        }
        else if(front == last) // the queue is contain the last elment
        {
            front = NULL;
            last = NULL;
        }
        else
        {
            node * temp = front;

            while(temp->next->next!= NULL)
            {
                temp = temp->next;
            }

            last = temp;
            last->next = NULL;
        }

        size--;
        return true;
    }
    
    int getFront() {
        
        if(front == NULL && last == NULL)
        {
            return -1;
        }

        return front->data;
    }
    
    int getRear() {
        if(front == NULL && last == NULL)
        {
            return -1;
        }

        return last->data;
    }
    
    bool isEmpty() {
        if(front == NULL && last == NULL)
        {
            return true;
        }

        return false;   
    }
    
    bool isFull() {
        if(size == k)
        {
            return true;
        }

        return false;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */