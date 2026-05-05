#include <simplecpp>
int noOfDays(int m){
    int m;
    cin>> m;
    if (m==1){
    return 31;}
    if (m==3){
    return 31;}
    if (m==5){
    return 31;}
    if (m==7){
    return 31;}
    if (m==8){
    return 31;}
    if (m==10){
    return 31;}
    if (m==11){
    return 31;}
    if (m==2){
    return 28;}
    else{
    return 30;}
}
main_program{
 int m;
 int x= noOfDays(m)
  cout<<x;
}
