// Deletion in doubly linked list

#include<bits/stdc++.h>
using namespace std;
// 1.Make a DLL
class Node {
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
Node* deleteFromHead(Node* head) {

	if(head==NULL || head->next==NULL) {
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
Node* deleteFromTail(Node* head) {
	if(head==NULL || head->next==NULL) {
		return NULL;
	}
	Node* tail=head;
	while(tail->next!=NULL) {
		tail=tail->next;
	}
	Node* newTail=tail->back;
	newTail->next=NULL;
	tail->back=NULL;
	delete(tail);
	return head;
}

//6.Delete kth element
Node* deleteKthElement(Node* head,int k) {
	Node* temp=head;
	int count=0;
	//1.You find the Kth node
	while(temp->next!=NULL) {
		count++;
		if(count==k) {
			break;
		}
		temp=temp->next;
	}
	//2.You make prev and front pointer for the temp Node
	Node* prev=temp->back;
	Node* front=temp->next;
	//3.Now you check conditions
	//Empty linked list
	if(prev==NULL && front==NULL) {
		return NULL;
	} else if(prev==NULL) { //Head condition
		deleteFromHead(head);
	} else if(front==NULL) { //Tail condition
		deleteFromTail(head);
	}

	//Middle element,You have temp and its front and prev
	prev->next=front;
	front->back=prev;
	temp->next=nullptr;
	temp->back=nullptr;
	free(temp);

	return head;

}

//7.Delete Node in Linked list
void deleteNode(Node* temp) {
	Node* prev=temp->back;
	Node* front=temp->next;

	//This problem will not ask to delete head

	//Tail condition
	if(front==NULL) {
		prev->next=nullptr;
		temp->back=nullptr;
		free(temp);
		return;
	}

	//Middle Node
	prev->next=front;
	front->back=prev;

	temp->next=temp->back=nullptr;
}

int main() {
	vector<int>arr= {20,30,40,50,60,70,80};

	Node* head=convert2Dll(arr);

	// 	head=deleteFromHead(head);

	// 	head=deleteFromTail(head);

	// head=deleteKthElement(head,3);

	deleteNode(head->next->next);

	print(head);
}
