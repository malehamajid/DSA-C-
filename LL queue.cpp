#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* next;
};
    Node* front=NULL;
    Node* rear=NULL;
    void enqueue(int value){
    	Node* newnode=new Node();
    	newnode->data= value;
    	newnode->next=NULL;
    	if(front==NULL)
    	front=rear=newnode;
    	else{
    		rear->next=newnode;
    		rear=newnode;
		}
		cout<<value <<" enqueued!!"<<endl;
	}
	void dequeue(){
		Node* temp=front;
		if(front==NULL)
		cout<<"Queue is empty!!"<<endl;
		else{
			cout<<front->data<<" popped!!"<<endl;
			front=front->next;
			delete temp;
		}
	}
	void display(){
		Node* temp=front;
		cout<< "Elements in queue: ";
		if(front==NULL)
		cout<<"Queue is empty!!"<<endl;
		else{
		while(temp!=NULL){
			cout<<temp->data<<" ";
			temp=temp->next;
		}
		}
		cout<<endl;
	}
	int main(){
		enqueue(10);
		enqueue(20);
		enqueue(30);
		display();
		dequeue();
		dequeue();
		dequeue();
		display();
	}
