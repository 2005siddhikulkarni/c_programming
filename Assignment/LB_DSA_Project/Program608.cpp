#include<iostream>
using namespace std;

#pragma pack(1)
template<class T>
struct Snode
{
    T data;
    struct Snode <T> *next;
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

int main()
{
    SinglyLL <float> sobj;
    int iRet = 0;

    sobj.InsertFirst(51.01f);
    sobj.InsertFirst(21.01f);
    sobj.InsertFirst(11.01f);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements in the singly linear linked list are: "<<iRet<<endl;

    sobj.InsertLast(101.01f);
    sobj.InsertLast(111.01f);
    sobj.InsertLast(121.01f);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements in the singly linear linked list are: "<<iRet<<endl;

    sobj.InsertAtPos(105.01f, 5);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements in the singly linear linked list are: "<<iRet<<endl;

    sobj.DeleteAtPos(5);

    sobj.Display();

    iRet = sobj.Count();
    cout<<"Number of elements in the singly linear linked list are: "<<iRet<<endl;



    return EXIT_SUCCESS;
}