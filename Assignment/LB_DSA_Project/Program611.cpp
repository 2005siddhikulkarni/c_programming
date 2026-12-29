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
class Stack
{
    public:

        struct Snode<T> *first;
        int iCount;

        Stack();

        void push(T No);

        T pop();

        void display();

        int Count();
};

template<class T>
Stack <T> :: Stack()
{
    first = NULL;
    iCount = 0;
}

template<class T>
void Stack <T> :: push(T No)
{
    struct Snode <T> *newn = NULL;
    newn = new Snode<T>();
    newn->data = No;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;

}

template<class T>
T Stack <T> :: pop()
{
    struct Snode <T> *temp = NULL;
    T Ret;

    if(first == NULL)
    {
        cout<<"Stack is empty \n";
        return -1;
    }

    Ret = first->data;

    temp = first;

    first = first->next;

    delete temp;

    iCount--;

    return Ret;

}

template<class T>
void Stack <T> :: display()
{
    struct Snode <T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | "<<endl;
        temp = temp->next;
    }

}

template<class T>
int Stack <T> :: Count()
{
    return iCount;
}

int main()
{
    Stack <float> obj;
    float iRet = 0.0f;
    int Ret = 0;

    obj.push(51.01f);
    obj.push(21.01f);
    obj.push(11.01f);

    obj.display();

    iRet = obj.pop();
    cout<<"poped element is: "<<iRet<<endl;

    obj.display();

    Ret = obj.Count();
    cout<<"Number of elements in the stack are: "<<Ret<<endl;




    return EXIT_SUCCESS;
}