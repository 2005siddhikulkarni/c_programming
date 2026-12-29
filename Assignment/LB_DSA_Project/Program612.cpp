#include<iostream>
using namespace std;

#pragma pack(1)
template<class T>
struct Snode
{
    T data;
    struct Snode<T> *next; 
};

template<class T>
class Queue
{
    public:

        struct Snode<T> *first;
        int iCount;

        Queue();

        void enqueue(T No);

        T dequeue();

        void display();

        int Count();
};

template<class T>
Queue <T> :: Queue()
{
    first = NULL;
    iCount = 0;
}

template<class T>
void Queue <T> :: enqueue(T No)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>();
    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }

    else
    {
        temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    iCount++;
}

template<class T>
T Queue <T>:: dequeue()
{
    struct Snode <T> *temp = NULL;
    T Ret;

    if(first == NULL)
    {
        cout<<"Queue is empty \n";
        return -1;
    }

    else
    {
        temp = first;
        Ret = first->data;

        first = first->next;

        delete temp;

        iCount--;

        return Ret;
    }
}

template<class T>
void Queue <T> :: display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | -";
        temp = temp->next;
    }

    cout<<endl;
}

template<class T>
int Queue <T> :: Count()
{
    return iCount;
}

int main()
{
    Queue <float> obj;
    int iRet = 0;
    float Ret = 0.0f;

    obj.enqueue(11.01f);
    obj.enqueue(21.01f);
    obj.enqueue(51.01f);

    obj.display();

    iRet = obj.Count();
    cout<<"Number of elements in the queue are: "<<iRet<<endl;

    Ret = obj.dequeue();
    cout<<"Removed element is: "<<Ret<<endl;

    obj.display();

    iRet = obj.Count();
    cout<<"Number of elements in the queue are: "<<iRet<<endl;



    return EXIT_SUCCESS;
}