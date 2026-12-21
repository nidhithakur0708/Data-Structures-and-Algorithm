#include<bits/stdc++.h>
using namespace std;
// 1.Learn to create a Node
class Node {
public:
	int data;
	Node* next;
public:
	//constructor to make a Node
	Node(int data1,Node* next1) {
		data=data1;
		next=next1;
	};
	//constructor to make a Node with nullptr
	Node(int data1) {
		data=data1;
		next=nullptr;
	};
};


//2. Array to List Conversion-will return the head
Node* convertArray2LL(vector<int>arr) {
	Node* head=new Node(arr[0]);
	Node*current=head;
	for(int i=1; i<arr.size(); i++) {
		Node* temp=new Node(arr[i]);
		current->next=temp;
		current=temp;
	}
	return head;
}

//4.Length of linked List
int lengthOfLL(Node* head) {
	int count=0;
	Node* temp=head;
	while(temp) {
		// cout<<temp->data<<" ";
		temp=temp->next;
		count++;
	}
	return count;
}
//5.Search in a linked list given a head and the element
bool isElementPresent(Node* head,int val) {
	Node* temp=head;
	while(temp) {
		if(temp->data==val) return true;
		temp=temp->next;
	}
	return false;
}

int main() {
	vector<int> arr= {23,45,25,47};

	// 1.Learn to create a Node
	Node* y=new Node(arr[0],nullptr);
	cout<<"The address of the new node is:"<<y<<endl;

	//2.Array to linked List
	Node* head=convertArray2LL(arr);
	cout<<"The header data of array to linked list is:"<<head->data<<endl;

	//3.Traversal in linked list
	Node* temp=head;
	cout<<"The traversal of linked list is:"<<endl;
	while(temp) {
		cout<<temp->data<<" ";
		temp=temp->next;
	}
	cout<<endl;
	//4.Length of the linked list
	cout<<"The Length of the linked list is:"<<lengthOfLL(head)<<endl;

	//5.Search in a linked list given a head and the element
	cout<<"Element is present or not:"<<isElementPresent(head,23);

}
