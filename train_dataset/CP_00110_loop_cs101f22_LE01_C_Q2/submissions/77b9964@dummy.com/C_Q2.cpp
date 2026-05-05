#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	if(n%2==0){
	while(n%2==0){
		n=n/2;}
	cout<<"2"<<endl;}	
	else if(n%3==0){
	while(n%3==0){
		n=n/3;}
	cout<<"3"<<endl;}
	else if(n%5==0){
	while(n%5==0){
		n=n/5;}
	cout<<"5"<<endl;}
	else if(n%7==0){
	while(n%7==0){
		n=n/7;}
	cout<<"7"<<endl;}
	else {for(int i=9;n==0;i=i+2){
		while(n%i==0){
		 n=n/i;}
	cout<<i<<endl;
	}}
	}
