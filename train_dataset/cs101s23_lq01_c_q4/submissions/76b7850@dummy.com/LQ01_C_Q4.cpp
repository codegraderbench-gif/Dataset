#include<simplecpp>
int gcd(int p ,int q){
  int r=p,s=q;
  if(q>p){
    r=q;
    s=p;
  }
  int rem;
  while(r%s!=0){
    rem=r%s;
    r=s;
    s=rem;
  }
  return s;
}
main_program{
  int start,end;
  cin>>start;
  cin>>end;
  
  int a=start,b,c;
  while(a<=end){
    b=start;  
    while(b<=end){
      c=start;
      while(c<=end){
        if((a*a)+(b*b)==(c*c) && b>a && c>b && gcd(a,b)==1 && gcd(b,c)==1 ){
	  cout<<a<<" "<<b<<" "<<c<<"\n";
	  break;
	}
	c++;
      }
    b++;
    }
    a++;
  }     
}
