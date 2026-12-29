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

//6.Insertion at the Kth Position
Node* insertAtK(Node* head,int el,int k){
    //Case 1:where the head is empty
    if(head==NULL){
        if(k==1){
            return new Node(el);
        }else{
            return NULL;
        }
    }
    //Case 2:Where we need to insert in the 1st position
    if(k==1){
        return new Node(el,head); //means the nodes next should point to head
    }
    //Case 3:If K is greater then 2
    Node* temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        if(count==k-1){
            //Make a new node and make its next point to temp's next then make temps->next point to x
            //Else you will loose the reference
            Node* x=new Node(el,temp->next);
            temp->next=x;
        }
        temp=temp->next;
    }
    return head;
}

//7.Insertion before the value 
Node* insertBeforeValue(Node* head,int el,int val){
    //Case 1:if list is empty
    if(head==NULL){
        return NULL;
    }
    //Case 2:if val==head
    if(head->data==val){
        return new Node(el,head);
    }
    //Case:Apart from head
    Node* temp=head;
    while(temp->next!=NULL){ //Second last element
        if(temp->next->data==val){
            Node* x=new Node(el,temp->next);
            temp->next=x;
            break;
        }
        temp=temp->next;
    }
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
	
	//Insert at the kth position
	head=insertAtK(head,200,3);
	
	//Insert before value
	head=insertBeforeValue(head,77,67);
	print(head);
}
