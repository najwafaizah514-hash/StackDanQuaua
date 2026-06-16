#include <iostream>
using namespace std;
#define max 5
string data[max];//membuat quene array
int top=0;//digunakan untuk mengetahui posis antrian
bool isEmpty(){
	if(top==0){
		return true;
	}else{
		return false;
	}
}
bool isFull(){
	if(top>=max){
		return true;
	}else{
		return false;
	}
}
void tampil(){
	if(!isEmpty()){
		cout<<"Antrian Data"<<endl;
		for(int i=top-1;i>0;i--){
			cout<<i+1<<"."<<data[i]<<endl;
		}
	}else{
		cout<<"Antrian kosong"<<endl;
	}
	if(isFull()){
		cout<<"Antrian Penuh"<<endl;
	}
	cout<<"\n++++++++++++++++\n"<<endl;
}
void enqueue(){
	if(!isFull()){
		system("cls");
		cout<<"Masukkan data ...";
		cin>>data[top];
		top++;
	}
}
void dequeue(){
	for(int i=0;i<top-1;i++){
		data[i]=data[i+1];
	}
	top--;
	}
void clear(){
	top=0;
}
int main(){
	int pil;
	queue:
	system ("cls");
	tampil();
	cout<<"Menu pilihan\n1. Enqueue\n2. Dequeue\n3. Clear\nPilihan...";
	cin>>pil;
	if(pil==1){
		cout<<"Enqueue"<<endl;
		enqueue();
		goto queue;
	}else if(pil==2){
		cout<<"Dequeue"<<endl;
		dequeue();
		goto queue;
	}else if(pil==3){
		clear();
		goto queue;
	}
}

