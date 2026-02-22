#include<iostream>
using namespace std;
struct hotel{
	int id,number,days;
	string name;
	
};
hotel hera[3];
void inital(){
	for(int i=0;i<=3;i++){
		cout<<"enter days how many days you stay"<<endl;
		cin>>hera[i].days; 
		cout<<"enter your id"<<endl;
		cin>>hera[i].id;
		cout<<"enter your name"<<endl;
		cin>>hera[i].name;
		cout<<"enter your number"<<endl;
		cin>>hera[i].number;
}
	
}
void inital();
int main(){
	 inital();
	 for(int i=0;i<=3;i++){
	 	cout<<"days is"<<hera[i].days<<endl;
	 	cout<<"id is"<<hera[i].id<<endl;
	 	cout<<"name is"<<hera[i].name<<endl;
	 	cout<<"number"<<hera[i].number<<endl;
	 	
	 }

}