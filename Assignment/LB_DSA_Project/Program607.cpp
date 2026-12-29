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

int main()
{
    SinglyCL <float> cobj;
    int iRet = 0;

    cobj.InsertFirst(51.01f);
    cobj.InsertFirst(21.01f);
    cobj.InsertFirst(11.01f);

    cobj.Display();

    iRet = cobj.Count();
    cout<<"Number of elements in the singly circular are: "<<iRet<<endl;

    cobj.InsertLast(101.01f);
    cobj.InsertLast(111.01f);
    cobj.InsertLast(121.01f);

    cobj.Display();

    iRet = cobj.Count();
    cout<<"Number of elements in the singly circular are: "<<iRet<<endl;

    cobj.InsertAtPos(105.01f, 5);

    cobj.Display();

    iRet = cobj.Count();
    cout<<"Number of elements in the singly circular are: "<<iRet<<endl;

    cobj.DeleteAtPos(5);

    cobj.Display();

    iRet = cobj.Count();
    cout<<"Number of elements in the singly circular are: "<<iRet<<endl;


}