#include<simplecpp>
int noOfDays(int m){
if(m >= 1 && m <= 12)
if (m%2 !=0 )
return 31;
else if (m==2)
return 28 ;
else 
return 30;
}

int oneWeekLater(int d, int m){
if((d>=1 && d <=31 ) &&( m>=1 && m<=12)){
if((int i 31-d || 30-d  || 28-d) >=7)
return d +7;
else if(int i (31-d || 30-d || 28-d)<7)
return (31 ||30 ||28) -d +7 -(7-i); 
}
}