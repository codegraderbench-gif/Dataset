#include<iostream>
using namespace std;
double root1(double s,double x,double e){
		double x1;
		x1=(x+s/x)/2;
		if (x-x1>e||x1-x>e){
		x1=root1(s,x1,e);
		return x1; 
}
		return x;


} 
		int main(){
		double s,x,e,y;
		cin>>s>>x>>e;
		y=root1(s,x,e);
		cout<<y;

}
