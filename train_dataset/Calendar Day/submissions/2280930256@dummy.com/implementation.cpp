int noOfDays(int n){
int i;
if(n!=2){
if(n<=7){
if(n%2==0){
i=30;}
else
i=31;}
if(n>=8){
if(n%2==0)
i=31;
else
i=30;}}
else{
i=28;}
return i;}
int oneWeekLater(int d,int m){
int j;
j=(d+7)%noOfDays(m);
return j;}
