#include <iostream>
using namespace std;

struct elementas {
    int data;
    elementas* next;
};

class TiesSar {
private:
    elementas* head;
    elementas* tail;
public:
    TiesSar() {
        head = NULL;
        tail = NULL;
    }

    void pridetiElementaPab(int el) {
        elementas* temp = new elementas;
        temp->data = el;
        temp->next = NULL;
        if (head == NULL) {
            head = temp;
            tail = temp;
            tail->next = head;
        }
        else {
            tail->next = temp;
            tail = temp;
            tail->next = head;
        }
    }

    void pridetiElementaPrad(int el)
    {
        elementas* temp = new elementas;
        temp->data = el;
        temp->next = NULL;
        
        if (head == NULL)
        {
            head = temp;
            tail = temp;
            tail->next = head;
        }
        else
        {
            temp->next = head;
            head = temp;
            tail->next = head;
        }
    }

    void pridetiElementaPoz(int el, int pos)
    {
        elementas* temp = new elementas;
        temp->data = el;

        elementas* cur = head;
        if (pos <= 1)
        {
            pridetiElementaPrad(el);
        }
        else
        {
            for (int index = 1; index < pos - 1; index++)
            {
                cur = cur->next;
                if (cur == head)  
                    break;
            }
          
            
            
            temp->next = cur->next;
            cur->next = temp;
             
            if (cur == tail)
            {
                tail = temp;
                tail->next = head; 
            }
            
        }
    }

    void display()
    {
        elementas* cur = head;

        for (int index = 1; cur != head || index == 1; index++)
        {
            cout << cur->data << " ";
            cur = cur->next;
        }
    }

    bool isEmpty()
    {
        if (head == NULL)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void pasalintiElementaPrad()
    {
        if (head == NULL)
        {
            cout << "sarasas tuscias";
            return;
        }
        else
        {
            elementas* temp = head;
            head = head->next;
            tail->next = head;
            delete temp;
            
        }
    }
    void pasalintiElementaPab()
    {
        if (head == NULL)
        {
            cout << "sarasas tuscias";
        }
        else if (head == tail)
        {
            elementas* temp = head;
            head = NULL;
            tail = NULL;
            delete temp;
        }
        else
        { 
            elementas* temp = tail;
            elementas* cur = head;
            while (cur->next != tail)
            {
                cur = cur->next;
            }
            tail = cur;
            tail->next = head;
            delete temp;
        }
    }
    void pasalintiElementaPos(int pos)
    {
        elementas* cur = head;
        if (head == NULL)
        {
            cout << "sarasas tuscias";
        }
        else if (pos == 1)
        {
            pasalintiElementaPrad();
        }
        else
        {
            for (int index = 1; index < pos - 1; index++)
            {
                cur = cur->next;
            }
            elementas* temp = cur->next;
            cur->next = temp->next;
            if (temp == tail)
            {
                tail = cur;
            }
     
            delete temp;
        }
    }
    void search(int el)
    {
        elementas* cur =head;
        int index = 1;
        for (index; cur != NULL && cur->data != el; index++)
        {
            cur = cur->next;
        }
        if (cur != NULL)
        {
            cout << "elementas " << el<<" " << "yra " << index <<" "<< "vietoje" << endl;
        }
        else
        {
            cout << "sio elemento nera sarase";
        }
    }

    void reverse()
    {
        elementas* oldHead = head;
        elementas* cur = head;
        elementas* prev = NULL;
        elementas* next;

        for (int index = 1; cur != NULL; index++)
        {
            next = cur->next;
            cur->next = prev;
            
            prev = cur;
            cur = next;
        }
        head = prev;
        tail = oldHead;
    }
};

int main()
{
    TiesSar TS;
    TS.pridetiElementaPab(1);
    TS.pridetiElementaPab(2);
    TS.pridetiElementaPab(3);
    TS.pridetiElementaPab(5);
    //TS.pridetiElementaPoz(4, 4);
    //TS.pasalintiElementaPrad();
    //TS.pasalintiElementaPab();
    TS.pasalintiElementaPos(4);
    //TS.search(2);
    //TS.display();
    //TS.reverse();
    TS.display();
    return 0;
}