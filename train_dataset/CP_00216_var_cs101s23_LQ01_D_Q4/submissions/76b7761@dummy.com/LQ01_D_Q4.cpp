#include <simplecpp>

main_program{
int l,n,d;
cin>>n>>d;
bool isleap=false;
if(n%4==0&&n%100!=0){
isleap=true;
}
if(n%4==0&&n%100==0&&n%400==0){
isleap=true;
}
cout<<"Month 1: ";
for(int i=8-d;i<=31&&i>0;i+=7){
cout<<i<<" ";
l=i;}
cout<<endl<<"Month 2: ";
l+=7;
if(isleap){
for(int i=l-31;i<=29&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 3: ";
for(int i=l-29;i<=31&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
	}
else{
for(int i=l-31;i<=28&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 3: ";
for(int i=l-28;i<=31&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
	}
l+=7;
cout<<endl<<"Month 4: ";
for(int i=l-31;i<=30&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 5: ";
for(int i=l-30;i<=31&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 6: ";
for(int i=l-31;i<=30&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 7: ";
for(int i=l-30;i<=31&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 8: ";
for(int i=l-31;i<=31&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 9: ";
for(int i=l-31;i<=30&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 10: ";
for(int i=l-30;i<=31&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 11: ";
for(int i=l-31;i<=30&&i>0;i+=7){
	cout<<i<<" ";
	l=i;}
l+=7;
cout<<endl<<"Month 12:";
for(int i=l-30;i<=31&&i>0;i+=7){
	cout<<" "<<i;
	l=i;}
}



 	
	

