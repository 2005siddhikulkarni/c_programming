#include<iostream>
using namespace std;

#pragma pack(1)
template<class T>
struct Dnode
{
    T data;
    struct Dnode <T> *next;
    struct Dnode <T> *prev;
};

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

int main()
{
    DoublyLL <double> dobj;
    int iRet = 0;

    dobj.InsertFirst(51.01);
    dobj.InsertFirst(21.01);
    dobj.InsertFirst(11.01);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements of doubly linear linked list are: "<<iRet<<endl;

    dobj.InsertLast(101.01);
    dobj.InsertLast(111.01);
    dobj.InsertLast(121.01);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements of doubly linear linked list are: "<<iRet<<endl;

    dobj.InsertAtPos(105.01, 5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements of doubly linear linked list are: "<<iRet<<endl;

    cout<<"Number of elements of doubly linear linked list are: "<<iRet<<endl;

    dobj.DeleteAtPos(5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements of doubly linear linked list are: "<<iRet<<endl;


    return EXIT_SUCCESS;
}