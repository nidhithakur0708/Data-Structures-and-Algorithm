// Deletion in doubly linked list

#include<bits/stdc++.h>
using namespace std;
// 1.Make a DLL
class Node{
public:
	int data;
	Node* next;
	Node* back;

public:
	//Constructor
	Node(int data1,Node* next1,Node* back1) {
		data=data1;
		next=next1;
		back=back1;
	};
	Node(int data1) {
		data=data1;
		next=nullptr;
		back=nullptr;
	}

};

//2.Array to DLL Conversion
Node* convert2Dll(vector<int>arr) {
	Node* head=new Node(arr[0]);
	Node* current=head;
	for(int i=1; i<arr.size(); i++) {
		Node* temp=new Node(arr[i],nullptr,current);
		current->next=temp;
		current=temp;
	}
	return head;
}
//3.print head
void print(Node* head) {
	Node* temp=head;
	while(temp!=NULL) {
		cout<<temp->data<<" ";
		temp=temp->next;
	}

}
//4.Deletion from head
Node* deleteFromHead(Node* head){
    
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node* prev=head;
    head=head->next;
    
    head->back=nullptr;
    prev->next=nullptr;
    
    delete(prev);
    
    return head;
}

//5.Delete Tail of the linked list
Node* deleteFromTail(Node* head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node* tail=head;
    while(tail->next!=NULL){
        tail=tail->next;
    }
    Node* newTail=tail->back;
    newTail->next=NULL;
    tail->back=NULL;
    delete(tail);
    return head;
}

int main() {
	vector<int>arr= {20,30,40,50,60,70,80};

	Node* head=convert2Dll(arr);
	
	head=deleteFromHead(head);
	
	head=deleteFromTail(head);
	
	print(head);
}
