// Deletion and Insertion in linked list

#include<bits/stdc++.h>
using namespace std;


class Node {
public:
	int data;
	Node* next;

	Node(int data1,Node* next1) {
		data=data1;
		next=next1;
	};

	Node(int data1) {
		data=data1;
		next=nullptr;
	};
};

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


//1.Deletion of head

Node* removesHead(Node* head) {
	if(head==NULL) return head;
	Node* temp=head;
	head=head->next;
	delete temp;
	return head;
}

//2.Deletion of the tail
Node* removeTail(Node* head) {
	if(head==NULL || head->next==NULL) return NULL;

	Node*temp=head;
	while(temp->next->next !=NULL) {
		temp=temp->next;
	}
	delete(temp->next);
	temp->next=nullptr;
	return head;
}

//print linked list
void print(Node* head) {
	while(head !=NULL) {
		cout<<head->data<<" ";
		head=head->next;
	}
	cout<<endl;
}


int main() {
	vector<int> arr= {11,23,45,32,77};
	//Convert array to linked list
	Node* head=convertArray2LL(arr);
	cout<<head->data<<endl;//returns head dataa for that converted linked list


	//1.Deletion from the head of the linked list
	// head=removesHead(head);
	// print(head);

	//2.Deletion form the head of the tail
	// head=removeTail(head);
	// print(head);
}
