#include<iostream>
using namespace std;
int top=-1;
int size=5;
int arr[5];
void push(int value){
	if(top==4){
		cout<<"Stack is full!"<<endl;
		return;
	}
	else{
		top++;
		arr[top]=value;
		cout<< value <<" Successfully pushed!"<<endl;
	}
}
void pop(){
	if(top==-1){
		cout<<"Stack is empty!!"<<endl;
		return;
	}
	else{
		cout<<arr[top]<< " Popped successfully!"<<endl;
		top--;
	}
}
void display(){
	if(top==-1){
		cout<<"Stack is empty!!"<<endl;
        return ;
	}
	else{
		cout<<"Elements of stack are(top to bottom): ";
		for(int i=top;i>=0;i--){
			cout<<arr[i]<<" ";
		}
		cout<<endl;
	}
}
int main(){
	push(10);
	push(20);
	push(30);
	display();
	pop();
	pop();
	pop();
	display();
	return 0;
}

