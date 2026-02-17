#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next ;
    Node(int val){
        data = val;
        next = NULL;
    }
    };
    void pop_front(Node*& head){
        if(head == NULL){
            return ;
        }
        else{
            Node* temp = head ;
            head = head->next;
            delete temp;
        }

    }
    void pop_back(Node*& head,Node*& tail){
        if(head == NULL){
             return ;
            

        }
        if(head == tail){
            delete head;
            head = tail = NULL;
            return;


        }
        Node* temp = head;
        
            while(temp->next != tail){
                temp = temp->next;
            }
            delete tail;
            tail = temp;
            temp->next = NULL;


        
    }
    
    int main(){
        Node* a = new Node(1);
        Node* b = new Node(2);
        Node* c = new Node(3);
        a->next = b;
        b->next = c;
        Node* head = a;
        Node* tail = c;
       
        pop_back(head,tail);
        Node* temp = head;
        while(temp !=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;




        return 0 ;


    }

