#include<iostream>
using namespace std;
 struct Node{
     int data;
     Node* next;
     Node(int data){
     this->data=data;
     this->next=NULL;
     }
};

void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void InsertatAnyPosition(Node* &head, int d, int position) {
    if (position == 1) {
        Node* temp = new Node(d);
        temp->next = head;
        head = temp;
        return;
    }

    Node* temp = head;
    int cnt = 1;
    while (cnt < position - 1 && temp != NULL) {
        temp = temp->next;
        cnt++;
    }

    // insert at last position
    if (temp->next == NULL) {
        Node* NewNode = new Node(d);
        temp->next = NewNode;
        NewNode->next = NULL;
        return;
    }

    Node* NewNode = new Node(d);
    NewNode->next = temp->next;
    temp->next = NewNode;
}

int main(){
   
 Node* head=new Node(10);
 head->next=new Node(20);
 head->next->next=new Node(30);
 
printList(head);

InsertatAnyPosition(head,40,1);
printList(head);

InsertatAnyPosition(head,40,3);
printList(head);

}
