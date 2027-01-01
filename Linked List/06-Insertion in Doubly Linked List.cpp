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

int main() {
	vector<int> arr= {1,2,4,5,6,8};
	Node* head=convertArray2DLL(arr);
	head=insertionBeforeHead(head,10);
	print(head);
}
