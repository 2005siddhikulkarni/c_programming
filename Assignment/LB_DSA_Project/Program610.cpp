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

int main()
{
    DoublyCL <double> dobj;
    int iRet = 0;

    dobj.InsertFirst(51.02);
    dobj.InsertFirst(21.01);
    dobj.InsertFirst(11.03);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements in the doubly circular linked list are: "<<iRet<<endl;

    dobj.InsertLast(101.04);
    dobj.InsertLast(111.05);
    dobj.InsertLast(121.06);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements in the doubly circular linked list are: "<<iRet<<endl;

    dobj.InsertAtPos(105.07, 5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements in the doubly circular linked list are: "<<iRet<<endl;

    dobj.DeleteAtPos(5);

    dobj.Display();

    iRet = dobj.Count();
    cout<<"Number of elements in the doubly circular linked list are: "<<iRet<<endl;


    return EXIT_SUCCESS;
}