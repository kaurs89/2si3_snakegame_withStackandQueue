#include "cmdQueue.h"

#include <iostream>
using namespace std;

// Available Data Members from cmdQueue.h

// You must implement the array-based circular queue as discussed in class

// You must NOT use any existing data structures such as Lists to design the queue.


cmdQueue::cmdQueue()
{
    // Constructor
    capacity = DEFAULT_CAPACITY;
    queue = new char[capacity];
    size = 0;
    front = 0;
    end = 0;

}

cmdQueue::cmdQueue(int cap)
{
    // Additional Constructor
    capacity = cap;
    queue = new char [cap];
    size = 0;
    front = 0;
    end = 0;
}

cmdQueue::~cmdQueue()
{
    // Destructor 
    delete[] queue;
    
}

void cmdQueue::enqueue(char thisCmd)
{
    // Enqueue into Circular Queue
    if(size == capacity)
    {
        cout << "your queue is FULL!" << endl;
        return;
    }

    queue[end] = thisCmd;
    end = (end + 1) % capacity;
    size++;

}

char cmdQueue::dequeue()
{
    // Dequeue from Circular Queue
    if(size == 0)
    {
        return '\0';
    }

    char cmd = queue[front];
    front = (front + 1) % capacity;
    size--;
    return cmd;
}

int cmdQueue::getSize() const
{
    // Return the size of the Queue
    return size;
}

void cmdQueue::clearQueue()
{
    // Remove all elements from the Queue
    size = 0;
    front = 0;
    end = 0;
}

void cmdQueue::printMe() const
{
    // NOT GRADED
    //  Print the contents of the Queue
    cout << "stuff in queue";
    int i;
    for(i = 0; i < size; i++)
    {
        cout << queue[(front + i) % capacity] << " ";
    }
    cout << endl;
    
    // IMPORTANT: USE THIS METHOD FOR DEBUGGING!!!
}