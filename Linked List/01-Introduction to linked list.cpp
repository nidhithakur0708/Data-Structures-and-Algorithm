/*****************************************************************************
Chap 1-Linked List Intro
*******************************************************************************/

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
	int data;
	Node* next;

	//Constructor to make a Node
public:
	Node(int data1,Node *next1) {
		data=data1;
		next=next1;
	};

	//Constructor to make a Node with last pointer as nullpointer at last
public:
	Node(int data1) {
		data=data1;
		next=nullptr;
	};
};

//Function to convert array to linkedlist,just returning the head here
Node* convertArr2LL(vector<int>arr) {
    //Make a pointer head pointing to Node ,that Node is a new Node with arr[0]
	Node* head=new Node(arr[0]);
	//Make a pointer current pointing to head we made above
	Node* current=head;
	for(int i=1; i<arr.size(); i++) {
	    //Make a new node temp with the arr[1]
		Node* temp=new Node(arr[1]);
		current->next=temp;
		current=temp;
	}
	return head;
}
int main()
{
	vector<int> arr= {2,5,8,7};
	//y is a pointer to the Node that we created
	// 	Node* y=new Node(arr[0],nullptr);
	// 	cout<<y;

    //Convert Arary to Linkedlist
	Node* head=convertArr2LL(arr);
	cout<<head->data;
	return 0;
}
