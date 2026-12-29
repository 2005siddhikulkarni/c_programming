#include<iostream>
using namespace std;

#pragma pack(1)
template<class T>
struct Snode
{
    T data;
    struct Snode <T> *next;
};

#pragma pack(1)
template<class T>
struct Dnode
{
    T data;
    struct Dnode <T> *next;
    struct Dnode <T> *prev;
};

template<class T>
class SinglyLL
{
    public:

        struct Snode <T> *first;
        int iCount;

        SinglyLL();

        void InsertFirst(T No);

        void InsertLast(T No);

        void InsertAtPos(T No, int iPos);

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int iPos);

        void Display();

        int Count();

};

template<class T>
SinglyLL <T> :: SinglyLL()
{
    cout<<"Object of singly linear linked list gets created successfully \n";

    first = NULL;
    iCount = 0;
}

template<class T>
void SinglyLL <T> :: InsertFirst(T No)
{
    struct Snode <T> *newn = NULL;
    newn = new Snode<T>();
    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }

    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}

template<class T>
void SinglyLL <T> :: InsertLast(T No)
{
    struct Snode <T> *newn = NULL;
    struct Snode <T> *temp = NULL;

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
void SinglyLL <T> :: InsertAtPos(T No, int iPos)
{
    struct Snode <T> *temp = NULL;
    struct Snode <T> *newn = NULL;
    int i = 0;
    
    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position \n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }

    else if(iPos == iCount + 1)
    {
        InsertLast(No);
    }

    else
    {
        newn = new Snode<T>();
        newn->data = No;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template<class T>
void SinglyLL <T> :: DeleteFirst()
{
    struct Snode <T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }

    else if(first->next == NULL)
    {
        delete first;

        first = NULL;
    }

    else
    {
        temp = first;

        first = first->next;

        delete temp;

    }

    iCount--;

}

template<class T>
void SinglyLL <T> :: DeleteLast()
{
    
    struct Snode <T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }

    else if(first->next == NULL)
    {
        delete first;

        first = NULL;
    }

    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;

        temp->next = NULL;

    }

    iCount--;

}

template<class T>
void SinglyLL <T> :: DeleteAtPos(int iPos)
{
    struct Snode <T> *temp = NULL;
    struct Snode <T> *target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position \n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }

    else if(iPos == iCount)
    {
        DeleteLast();
    }

    else
    {
        temp = first;

        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;

        delete target;

        iCount--;
    }
}

template<class T>
void SinglyLL <T> :: Display()
{
    struct Snode <T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | -> ";
        temp = temp->next;
    }

    cout<<"NULL \n";

}

template<class T>
int SinglyLL <T> :: Count()
{
    return iCount;
}


template<class T>
class SinglyCL
{
    public: 

        struct Snode <T> *first;
        struct Snode <T> *last;
        int iCount;

        SinglyCL();

        void InsertFirst(T No);

        void InsertLast(T No);

        void InsertAtPos(T No, int iPos);

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int iPos);

        void Display();

        int Count();

};

template<class T>
SinglyCL <T> :: SinglyCL()
{
    cout<<"Object of Singly circular gets created successfully \n";

    first = NULL;
    last = NULL;
    iCount = 0;
}

template<class T>
void SinglyCL <T> :: InsertFirst(T No)
{
    struct Snode <T> *newn = NULL;
    newn = new Snode<T>();
    newn->data = No;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    iCount++;
}

template<class T>
void SinglyCL <T> ::  InsertLast(T No)
{
    struct Snode <T> *newn = NULL;
    newn = new Snode<T>();
    newn->data = No;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;
    iCount++;
}

template<class T>
void SinglyCL <T> :: InsertAtPos(T No, int iPos)
{
    struct Snode <T> *temp = NULL;
    struct Snode <T> *newn = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position \n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }

    else if(iPos == iCount + 1)
    {
        InsertLast(No);
    }

    else
    {
        newn = new Snode<T>();
        newn->data = No;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template<class T>
void SinglyCL <T> ::  DeleteFirst()
{
    struct Snode <T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }

    else
    {
        temp = first;

        first = first->next;

        delete temp;

        last->next = first;
    }

    iCount--;
}

template<class T>
void SinglyCL <T> ::  DeleteLast()
{
    struct Snode <T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }

    else
    {
       temp = first;

       while(temp->next != last)
       {
            temp = temp->next;
       }

       delete temp->next;

       last = temp;

       last->next = first;
    }

    iCount--;
}

template<class T>
void SinglyCL <T> ::  DeleteAtPos(int iPos)
{
    struct Snode <T> *temp = NULL;
    struct Snode <T> *target = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position \n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }

    else if(iPos == iCount)
    {
        DeleteLast();
    }

    else
    {
        temp = first;

        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;

        delete target;

        iCount--;
    }

}

template<class T>
void SinglyCL <T> ::  Display()
{

    if(first == NULL)
    {
        return;
    }
    
    struct Snode <T> *temp = NULL;

    temp = first;

    do
    {
       cout<<" | "<<temp->data<<" | -> ";
       temp = temp->next;
    } while (temp != last->next);

    cout<<endl;
    
}

template<class T>
int SinglyCL <T> :: Count()
{
    return iCount;
}


template<class T>
class DoublyLL
{
    public: 

        struct Dnode <T> *first;
        int iCount;

        DoublyLL();

        void InsertFirst(T No);

        void InsertLast(T No);

        void InsertAtPos(T No, int iPos);

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int iPos);

        void Display();

        int Count();

};

template<class T>
DoublyLL <T> :: DoublyLL()
{
    cout<<"Object of doubly linear linked list gets created successfully \n";

    first = NULL;
    iCount = 0;
}

template<class T>
void DoublyLL <T> :: InsertFirst(T No)
{
    struct Dnode <T> *newn = NULL;

    newn = new Dnode<T>();
    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }

    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }

    iCount++;
}

template<class T>
void DoublyLL <T> :: InsertLast(T No)
{
    struct Dnode <T> *newn = NULL;
    struct Dnode <T> *temp = NULL;

    newn = new Dnode<T>();
    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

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
        newn->prev = temp;
    }

    iCount++;
}

template<class T>
void DoublyLL <T> :: InsertAtPos(T No, int iPos)
{
    struct Dnode <T> *newn = NULL;
    struct Dnode <T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }

    else if(iPos == iCount + 1)
    {
        InsertLast(No);
    }

    else
    {
        newn = new Dnode<T>();
        newn->data = No;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template<class T>
void DoublyLL <T> :: DeleteFirst()
{
    struct Dnode <T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }

    else if(first->next == NULL)
    {
        delete first;

        first = NULL;
    }

    else
    {
        temp = first;

        first = first->next;
        first->prev = NULL;

        delete temp;

    }

    iCount--;
}

template<class T>
void DoublyLL <T> :: DeleteLast()
{
    struct Dnode <T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }

    else if(first->next == NULL)
    {
        delete first;

        first = NULL;
    }

    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;

        temp->next = NULL;

    }

    iCount--;
}

template<class T>
void DoublyLL <T> :: DeleteAtPos(int iPos)
{
    
    struct Dnode <T> *target = NULL;
    struct Dnode <T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }

    else if(iPos == iCount)
    {
        DeleteLast();
    }

    else
    {
        temp = first;

        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev = temp;
       
        delete target;

        iCount--;
    
    }
}

template<class T>
void DoublyLL <T> :: Display()
{
    struct Dnode <T> *temp = NULL;

    temp = first;
    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<"| <=> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

template<class T>
int DoublyLL <T> :: Count()
{
    return iCount;
}

template<class T>
class DoublyCL
{
    public:

        struct Dnode <T> *first;
        struct Dnode <T> *last;
        int iCount;

        DoublyCL();

        void InsertFirst(T No);

        void InsertLast(T No);

        void InsertAtPos(T No, int iPos);

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int iPos);

        void Display();

        int Count();

};

template<class T>
DoublyCL <T> :: DoublyCL()
{
    cout<<"Object of doubly circular linked list gets created successfully \n";

    first = NULL;
    last = NULL;
    iCount = 0;
}

template<class T>
void DoublyCL <T> :: InsertFirst(T No)
{
    struct Dnode <T> *newn = NULL;
    newn = new Dnode<T>();
    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template<class T>
void DoublyCL <T> :: InsertLast(T No)
{
    struct Dnode <T> *newn = NULL;
    newn = new Dnode<T>();
    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
       last->next = newn;
       newn->prev = last;
       last = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template<class T>
void DoublyCL <T> :: InsertAtPos(T No, int iPos)
{
    struct Dnode <T> *newn = NULL;
    struct Dnode <T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position \n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }

    else if(iPos == iCount + 1)
    {
        InsertLast(No);
    }

    else
    {
        newn = new Dnode<T>();
        newn->data = No;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;
        for(i = 1; i < (iPos - 1); i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template<class T>
void DoublyCL <T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }

    else
    {
        first = first->next;

        delete first->prev;

    }

    last->next = first;
    first->prev = last;

    iCount--;

}

template<class T>
void DoublyCL <T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }

    else
    {  
        last = last->prev;
        delete last->next;
    }

    last->next = first;
    first->prev = last;

    iCount--;
}

template<class T>
void DoublyCL <T> :: DeleteAtPos(int iPos)
{
    struct Dnode <T> *temp = NULL;
    int i = 0;

    temp = first;
    for(i = 1; i < (iPos - 1); i++)
    {
        temp = temp->next;
    }

    temp->next = temp->next->next;

    delete temp->next->prev;

    temp->next->prev = temp;

    iCount--;
}

template<class T>
void DoublyCL <T> :: Display()
{
    struct Dnode <T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    
    temp = first;
    do
    {
        cout<<" | "<<temp->data<<" | <=> ";
        temp = temp->next;
    } while (temp != last->next);

    cout<<endl;
    
}

template<class T>
int DoublyCL <T> :: Count()
{
    return iCount;
}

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

    return EXIT_SUCCESS;
}