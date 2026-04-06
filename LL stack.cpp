#include<iostream>
using namespace std;
struct Node{
	string data;
	Node* next;
};
     Node* top=NULL;
    void push(string value){ 
        Node* newnode= new Node();
        newnode->data= value;
        newnode->next=top;
        top=newnode;
        cout<< value<<" pushed!!"<<endl;
	}
	void pop(){
		if(top==NULL){
		cout<<"Stack is empty";
		return;
		}
		else{
			Node* temp=top;
			cout<<top->data<< " popped!!"<<endl;
			top=top->next;
			delete temp;
		}
	}
	void display(){
		if(top==NULL)
		cout<<"Stack is empty";
		else{
			Node* temp=top;
			cout<<"Elements of stack are= ";
			while(temp!=NULL){
				cout<<temp->data<<" ";
				temp=temp->next;
			}
		}
		cout<<endl;
	}
	int main(){
		push("n");
		pop();
		display();
	}
