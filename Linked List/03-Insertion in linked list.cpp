#include<bits/stdc++.h>
using namespace std;

//1.Create a Node
class Node {
public:
	int data;
	Node* next;

public:
	Node(int data1,Node* next1) {
		data=data1;
		next=next1;
	};
	Node(int data1) {
		data=data1;
		next=nullptr;
	};

};
//2.Convert the Array in Linked List
Node* convertArray2LL(vector<int>arr) {
	Node* head=new Node(arr[0]);
	Node* current=head;
	for(int i=1; i<arr.size(); i++) {
		Node* temp=new Node(arr[i]);
		current->next=temp;
		current=temp;
	}
	return head;
}

//3.Print the Linked List
void print(Node* head) {
	Node*temp=head;
	while(temp) {
		cout<<temp->data<<" ";
		temp=temp->next;
	}
}
//4.Insertion at the head
Node* insertHead(Node* head,int val) {
	return new Node(val,head);//the next pointer is null
}

//5.Insertion at the tail
Node* insertTail(Node*head,int val) {
	if(head==NULL) {
		return new Node(val);
	}
	Node* temp=head;
	while(temp->next!=NULL) {
		temp=temp->next;
	}
	Node* newNode=new Node(val);
	temp->next=newNode;
	return head;
}

int main() {
	vector<int>arr= {34,56,67,45,34,67,45,34};

	//Convert the array to linked list
	Node* head=convertArray2LL(arr);

	//Insert in the head
	head=insertHead(head,100);

	//Insert in the tail
	head=insertTail(head,100);
	print(head);
}
