#include<iostream>
using namespace std;

int main()
{
    char gen,p;
    int course;
    cin>>gen>>p>>course;
    if(gen=='F')
    {
        if(p=='B' && course<5 && course>0)
        cout<<"H1";
        else if(p=='M'&& course<4 && course>0) cout<<"H2";
    }
    else if(gen=='M')
    {
        if(p=='B')
        {
            if(course==1 || course ==2)
                cout<<"H3";
            else if(course==3 || course ==4)
                cout<<"H4";
        }
        else if(p=='M'&& course<4 && course>0) cout<<"H5";
    }
}