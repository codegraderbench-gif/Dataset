#include<simplecpp>
main_program{
int N,d;
int j=1;
cin>>N>>d;
if(N%4==0  && 	N%100!=0){
if(d==1){
while(j<=31){
if(j%7==0){
cout<<"Month 1:"<<j<<" ";
}
j++;
}
}
if(d==2){
while(j<=31){
if((j-1)%7==0){ 
cout<<"Month 2:"<<j<<" ";
}
j++;
}


}
}



else if(N%100==0 && N%400==0){
}
else{
}





}
