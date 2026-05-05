#include<simplecpp>
main_program{
int a,b,c;
int s1,s2;
cin>>a>>b>>c;
int x,y,z;
cin>>x>>y>>z;
 if(a & x){
    s1+=1;
 }
 else{
 s2+=1;

 }
 if (b||y){
    s1+=1;
 }
 else
 {
    s2+=1;

 }
 if(c||z)
 {
s1+=1;

 }
else {
   s2+=1;
}

   
if (s1==3){
    cout<<"compatible";

}
else{
    cout<<"not compatible";
}
}

