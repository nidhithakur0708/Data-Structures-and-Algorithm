// Insertion in a doubly linkedlist

#include<bits/stdc++.h>
using namespace std;


class Node {
public:
	int data;
	Node* next;
	Node* back;

public:
	Node (int data1,Node* next1,Node*back1) {
		data=data1;
		next=next1;
		back=back1;
	};
	Node (int data1) {
		data=data1;
		next=nullptr;
		back=nullptr;
	};
};

//2.Convert array to DLL
Node* convertArray2DLL(vector<int>arr) {
	Node* head=new Node(arr[0]);
	Node* current=head;
	for(int i=1; i<arr.size(); i++) {
		Node* temp=new Node(arr[i],nullptr,current);
		current->next=temp;
		current=temp;
	}
	return head;
}
//3.Print the DLL
void print(Node* head) {
	Node* temp=head;
	while(temp!=NULL) {
		cout<<temp->data<<" ";
		temp=temp->next;
	}
}
//4.Insertion before the head
Node* insertionBeforeHead(Node* head,int val) {
	Node* x=new Node(val,head,nullptr);
	head->back=x;
	return x;
}
//5.Insertion before the insertionBeforeTail
Node* insertionBeforeTail(Node* head,int val){
    if(head->next==NULL){
        return insertionBeforeHead(head,val);
    }
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    Node* newNode=new Node(val,temp->next,temp);
    temp->next=newNode;
    temp->next->back=newNode;
    
    return head;
}
//6.insertion Before the Kth Element
Node* insertionBeforeK(Node* head,int k,int val){
    if(k==1){
       return insertionBeforeHead(head,val);
    }
    Node* temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        if(count==k) break;
        temp=temp->next;
    }
    Node* prev=temp->back;
    Node* x=new Node(val,temp,prev);
    prev->next=x;
    temp->back=x;
    
    return head;
}
//7.Insert before Node
void insertBeforeNode(Node* node,int val){
    Node* prev=node->back;
    Node* newNode=new Node(val,node,prev);
    prev->next=newNode;
    node->back=newNode;
}
int main() {
	vector<int> arr= {1,2,3,4,5,6,7,8,9};
	Node* head=convertArray2DLL(arr);
// 	head=insertionBeforeHead(head,10);
// 	head=insertionBeforeTail(head,20);
// 	head=insertionBeforeK(head,3,30);
	insertBeforeNode(head->next->next,100);
	print(head);
}
