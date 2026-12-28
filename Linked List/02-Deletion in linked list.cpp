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

//4.Delete from head
Node* removeFromHead(Node* head) {
	if(head==NULL || head->next==NULL) return NULL;
	Node* temp=head;
	head=head->next;
	delete(temp);
	return head;
}

//5.Delete from tail
Node* removeFromTail(Node* head) {
	if(head==NULL || head->next==NULL) return NULL;
	Node* temp=head;
	while(temp->next->next !=NULL) {
		temp=temp->next;
	}
	delete(temp->next);
	temp->next=nullptr;
	return head;
}
//6.Delete from kth element
Node* removeFromK(Node* head,int k) {
	if(head==NULL || head->next==nullptr) return head;
	if(k==1) {
		Node* temp=head;
		head=head->next;
		free(temp);
		return head;
	}
	int count=0;
	Node* temp=head;
	Node* prev=NULL;
	while(temp!=NULL) {
		count++;
		if(count==k) {
			prev->next=prev->next->next;
			free(temp);
			break;
		}
		prev=temp;
		temp=temp->next;
	}
	return head;
}

//7.Delete element from linked list,same as kth element just few changes are there
Node* deleteElement(Node* head,int value) {
	if(head==NULL || head->next==nullptr) return head;

	if(head->data==value) {
		Node* temp=head;
		head=head->next;
		free(temp);
		return head;
	}
	Node* temp=head;
	Node* prev=NULL;

	while(temp!=NULL) {
		if(temp->data==value) {
			prev->next=prev->next->next;
			free(temp);
			break;
		}
		prev=temp;
		temp=temp->next;
	}
	return head;
}
int main() {
	vector<int>arr= {34,56,67,45,34,67,45,34};

	//Convert the array to linked list
	Node* head=convertArray2LL(arr);

	//Delete from head
	// 	head=removeFromHead(head);

	//Delete from tail
	// 	head=removeFromTail(head);

	//Delete from the kth element
	// 	head=removeFromK(head,3);

	//Delete element
	head=deleteElement(head,67);
	print(head);

}
