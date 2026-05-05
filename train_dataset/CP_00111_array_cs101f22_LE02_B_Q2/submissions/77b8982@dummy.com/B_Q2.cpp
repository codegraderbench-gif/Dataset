#include<iostream>
using namespace std;
	void zero(int*a,int n){
	int i;
	for (int i=0;i<n;i++){
	a[i]=0;
				}
}
	void in(int*a,int n){
	int i=0;
	for(i=0;i<n;i++){cin>>a[i];}

}
	void out(int*a,int n){
        int i=0;
        for(i=0;i<n;i++){cout<<a[i];}

}

	



	int mode(int*a,int*b,int*c,int n){
	int i,j;
	for(int i=0;i<n;i++){
	b[i]=a[i];
}
	for( i=0;i<n;i++){
			for( j=0;j<n;j++){
				if(b[i]==a[j])
				{c[i]=c[i]++;
						}
					    }
}return i;
}








	int main()
{
	int a[100],b[100],c[100];
	int n,p;
	cin>>n;
	 zero(a,n);
    zero(b,n);
    zero(c,n);
	in(a,n);
	p=mode(a,b,c,n);
/*	out(a,n);
	cout<<" ";
	out(b,n);
	cout<<" ";
	out(c,n);*/
	cout<<a[p];
	cout<<c[p];


}
