#include<simplecpp>

void print(int &n){if(n<10) cout<<"0"<<n;
		   else cout<<n;}
main_program{

int n,p,p0,q,q0,i,s,j,k,kq; p=1,q=0,p0=1,q0=0,j=2,k=1,kq=1;
cin >> n; i=n;

repeat(n){
	  repeat(i-1){s=p+q; print(s); cout << " "; p=s; q++;} s=p+q; print(s);
	  cout << endl;
	  
	  q=0;
	  repeat(kq){q=q+1;}
	  
	  p=1;
	  j=2;
	  repeat(k){p=p+j;j++;}
	  k++;
	  i--;

}
}
