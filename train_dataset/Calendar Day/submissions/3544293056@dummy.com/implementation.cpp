#include<simplecpp>

int noOfDays(int m){


if((m==1)||(m==3)||(m==5)||(m==7)||(m==8)||(m==10)||(m==12)){

    cout<<"31";
}
else if((m==4)||(m==6)||(m==9)||(m==11)){
    cout<<"30";
}
else if(m==2){
    cout<<"28";
}
else{
    cout<<"Not a valid number";
}

int oneWeekLater(int d, int m){

if(1<=d<=31){
  
  d+=7;
  return d;
}



}


