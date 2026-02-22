#include<iostream>
using namespace std;
int sum(int a,int b){
	return a+b;
	
}
int sub(int a,int b){
	return a-b;
}
int main(){
		int m,n;
	cout<<"enter a number";
	cin>>m;
	cout<<"enter b number";
	cin>>n;
	
	int ch;
	for(int i=0;i<=4;i++){
			cout<<"$$$$$$$$ menu ######"<<endl;
	cout<<"press 1 for sum"<<endl;
	cout<<"press 2 for sub"<<endl;
	cout<<"enter choice"<<endl;
	cin>>ch;
		
	
}	
	if (ch==1){
		cout<<"sum"<<sum(m,n);
	}
	else if(ch==2){
		
		cout<<"sub"<<sub(m,n);
	}
	else{
		cout<<"invalid choice"<<endl;
		
	}}
	