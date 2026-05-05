#include<simplecpp>
main_program{

int start, end, a, b, t, u, c;
cin>>start>>end;

for(int j=1; j<=end; j++){

for(int i=1; i<=end; i++){

a=j;
t=a*a;

b=i;
u=b*b;
c=sqrt(t+u);

if(c<=end){

for(; a%t!=0;t++ ){
    
      
      for(; b%t!=0;){
      

      for(; c%t!=0;){
      

      cout<<a<<" "<<b<<" "<<c<<" "<<endl;
      break;
      }break;
         }break;


}break;


}


}

}




}
