#include<iostream>
using namespace std;
int main(){
	char array[8];
	cout<<"enter a character plz"<<endl;
	for(int i=0;i<8;i++){
		cin>>array[i];
	}
	for(int i=0;i<8;i++){
		cout<<"character"<<array[i]<<endl;
	}
	return 0;
}