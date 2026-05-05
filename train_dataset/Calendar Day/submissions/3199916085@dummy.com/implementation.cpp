#include <simplecpp>

int noOfDays(int m){
    int k;
    if((m == 1) ||(m == 3)||(m == 5) || (m == 7)||(m == 8)||(m == 10) || (m == 12)){
        k = 31;
    }
    else if((m == 4)||(m == 6) || (m == 9) || (m == 11)){
        k = 30;
    }
    else{
        k = 28;
    }
    return k;
}

int oneWeekLater(int d, int n){
    int h, l;
    l = noOfDays(n);
    if(l == 31){
        if((l - d) < 7 ){
            h = 7 - (l - d); 
        }
        else{
            h = d + 7;
        }
    }
    if(l == 30){
        if((l - d) < 7 ){
            h = 7 - (l - d); 
        }
        else{
            h = d + 7;
        }
    }
    if(l == 28){
        if((l - d) < 7 ){
            h = 7 - (l - d); 
        }
        else{
            h = d + 7;
        }
    }
    return h;
}

main_program
{
    int day, month;
    cin >> day >> month;
    cout << noOfDays(month) << " " << oneWeekLater(day, month) << endl;
}