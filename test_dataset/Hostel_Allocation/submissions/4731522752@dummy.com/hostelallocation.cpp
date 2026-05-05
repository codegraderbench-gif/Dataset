#include<iostream>
using namespace std;
int main()
{
    char gen,stu;
    int year;
    cin >> gen >> stu >> year;
    cout << endl;
    if(gen=='F')
    {
        if(stu=='B') cout << "H1";
        else if(stu=='M') cout << "H2";
    }
    else if(gen=='M')
    {
        if(stu=='B')
        {
            if(year==1 || year==2) cout << "H3";
            else if(year==3 || year==4) cout << "H4";
        }
        else if(stu=='M') {cout << "H5";}
    }
    return 0;
}