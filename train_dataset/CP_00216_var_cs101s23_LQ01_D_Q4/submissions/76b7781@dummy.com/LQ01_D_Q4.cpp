#include <simplecpp>
main_program{
	int n,d;
	cin>>n>>d;
	int dof=28;
	int k=0;
	if (((n%4==0)&&(n%100!=0))||(n%400==0)) {dof=29;}
	cout<<"Month 1: "; for(int i=8-d;i<32;i=i+7){cout<<i<<" "; k=i;} 
	cout<<endl;
	cout<<"Month 2: "; for(int i=k-24;i<(dof+1);i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 3: "; for(int i=k+7-dof;i<32;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 4: "; for(int i=k-24;i<(31);i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 5: "; for(int i=k-23;i<32;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 6: "; for(int i=k-24;i<31;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 7: "; for(int i=k-23;i<32;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 8: "; for(int i=k-24;i<32;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 9: "; for(int i=k-24;i<31;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 10: "; for(int i=k-23;i<32;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 11: "; for(int i=k-24;i<31;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
	cout<<"Month 12: "; for(int i=k-23;i<32;i=i+7) {cout<<i<<" "; k=i;}
	cout<<endl;
}



