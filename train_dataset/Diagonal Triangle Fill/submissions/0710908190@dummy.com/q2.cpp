#include<simplecpp>
main_program{
    int n,r=1,w,q=1,s=1;
    cin>>n;
    w=n;
    while(r<=n){
       int x,count=1,i;
       x=q;
       i=s;
	    while(count<=w){
            if(x<10){
                cout<<"0"<<x<<" ";
            }
            else{
                cout<<x<<" ";
            }
            x=x+i;
	    i=i+1;
            count=count+1;
        }
	
	w=w-1;
	cout<<endl;
	r=r+1;
	q=q+r;
	s=s+1;
    }
}