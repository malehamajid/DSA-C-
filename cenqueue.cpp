#include <iostream>
using namespace std;
int size;
    int* queue= NULL;
    int front = -1;
    int rear = -1;

void cenqueue() {
    if ((front == 0 && rear == size - 1) || (rear + 1 == front)) {
        cout << "Queue Overflow! Cannot insert.\n";
        return;
    }

    int value;
    cout << "Enter value: ";
    cin >> value;

    if (front == -1) front = 0;
    rear = (rear + 1) % size;
    queue[rear] = value;
    cout << value << " inserted successfully.\n";
}
void dequeue(){
	if(front==-1){
		cout<<"Queue is empty!!"<<endl;
		return;
	}
			cout<< queue[front] <<" is removed!"<<endl;
		if(front==rear){
		 front = rear = -1;
    } 
	else {
        front = (front + 1) % size;
    }
}
void display() {
    if (front == -1||front>rear) {
        cout << "Queue is empty.\n";
    }
    cout << "\nQueue elements (front to rear): ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % size;
    }
    cout << endl;
}

int main() {
    if(queue==NULL){
    cout << "Enter the size of queue: ";
    cin >> size;
    queue= new int[size];  
    }
	int choice;
	while(true){
		cout<<"--------Queue menu------------"<<endl;
		cout<< "1.enqueue"<<endl;
		cout<< "2.dequeue"<<endl;
		cout<< "3.display"<<endl;
		cout<< "4.Exit"<<endl;
		cout<<"Enter choice (from 1 to 4)= ";
		cin>>choice;
		if (choice==1)
		cenqueue();
		else if(choice==2)
		dequeue();
		else if(choice==3)
		display();
		else if (choice==4)
		return 0;
		else
		cout<<"Invalid choice!!";
	}
        
        

    return 0;
}

