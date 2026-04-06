#include<iostream>
using namespace std;
int arr[5];
int front=-1;
int rear=-1;
void enqueue(int value){
	if(rear==4){
		cout<<"Queue is full";
		return;
	}
	else{
		if(front==-1)
		front=0;
		rear++;
		arr[rear]=value;
		cout<<value<<" successfully enqueued!!"<<endl;
	}
}
void dequeue(){
	if(front==-1||rear==-1){
		cout<<"Queue is empty!!";
		return;
	}
	else{
		cout<<arr[front]<<" popped!"<<endl;
		front++;
	}
}
void display(){
	if(front==-1||front>rear){
		cout<<"Queue is empty!!";
		return;
	}
	else{
	cout<<"Elements of queue are= ";
	for(int i=front;i<=rear;i++)
	cout<<arr[i]<<" ";
}
 cout<< endl;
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
