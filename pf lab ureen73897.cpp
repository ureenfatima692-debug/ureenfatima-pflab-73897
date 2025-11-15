#include<iostream>
using namespace std;
int main(){
	int size;
	cout<<"plz enter the the the size of an array"<<endl;
	cin>>size;
	char array[size];
	cout<<"enter a character"<<endl;
	for(int i=0;i<size;i++){
		cin>>array[i];
		}
		for(int i=0;i<size;i++){
			cout<<"character"<<array[i]<<endl;
		}
		return 0;
}