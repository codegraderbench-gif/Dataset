 int fibonaccisequence(int& x,int& y)
 {int z=x+y;
      x=y;
      y=z;
      return z;}
 #include<simplecpp>
 main_program
 {int x=0,y=1,m,n1,n2,n,a,count=0;
 cin>>m;
  cin>>n1>>n2;
  if(n1==0 && n2==1){count=2;}
  if(n1!=0){while(a<50)
 {if(n1==fibonaccisequence(x,y))
 { count++;
 break;}
 a++;}}
 if(n2!=1)while(a<50)
 {if(n2==fibonaccisequence(x,y))
 { count++;
 break;}
 a++;}

 repeat(m-2)
 {cin>>n;
 while(a<50)
 {if(n==fibonaccisequence(x,y))
 { count++;
 break;}
 a++;}}
 
 if(count==m)
 {cout<<"true";}
 else{cout<<"false";}}