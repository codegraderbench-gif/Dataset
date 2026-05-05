#include<simplecpp>
int noofdays(int m){
    if((m>=1 && m<=12) &&( m==1|| m==3 || m==5 || m==7 || m==8 || m==10 || m==12) ){
        return 31;}
        else if (m==2){
            return 28;
        } else {  return 30; }
    }
main_program{
    int k;
    cin >> k;
    cout << noofdays(k);
}

