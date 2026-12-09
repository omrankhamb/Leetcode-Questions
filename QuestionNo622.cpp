class node
{
    public : 
        int data;
        node * next;
    node(int data)
    {
        this->data =data;
        this->next = NULL;
    }
};

class MyCircularQueue {
public:

    node * first;
    node * last;
    int size;
    int k;
    MyCircularQueue(int k) {
        first = NULL;
        last = NULL;
        size = 0;
        this->k = k;
    }
    
    bool enQueue(int value) {
        
        if(size == k)
        {
            return false;
        }

        node * newn = new node(value);

        // The queue is Empty
        if(first == NULL && last == NULL)
        {
            first = newn;
            last = first;
        }
        else
        {
            last->next = newn;
            last = newn;
        }
        size++;
        last->next = first;
        cout<<"size : "<<size<<endl;
        display();
        return true;
    }
    
    bool deQueue() {

        if(size == 0)    
        {
            return false;
        }
        else if(first == last)
        {
            first = NULL;
            last = NULL;
            size--;
            return true;
        }
        else
        {
            first = first->next;
            size--;
        }
        
        last->next = first;
        display();
        return true;
    }
    
    int Front() {
            if(first ==  NULL)
            {
                return -1;
            }
            return first->data;
    }
    
    int Rear() {
        if(last == NULL)
        {
            return -1;
        }

        return last->data;
    }
    
    bool isEmpty() {
        if(size == 0)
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

    void display()
    {
        node * temp = first;

        while(temp->next != last)
        {
            cout<<temp->data<<" ";
            temp = temp->next;
        }


        cout<<temp->data;
        cout<<endl;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->first();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */