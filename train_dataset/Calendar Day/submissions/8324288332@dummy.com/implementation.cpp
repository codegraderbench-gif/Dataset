#include <simplecpp>

int noOfDays(int m){
if(m==1||3||5||7||8||10||12) {
        cout << "31";
}
else if (m==4||6||9||11) {
        cout << "30";
}
else cout << "28";
return;
}

int oneWeekLater(int d, int m){
        if (d<=23) {
                cout<<d+7;
        }
        if((d>23 && d<=31) || m==2) {
cout << (noOfDays-d)+(noOfDays+1)<< m+1;
        }
        return;
}

