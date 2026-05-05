#include<simplecpp>
main_program{
        bool isleap=false;
        int N,d,first;
        cin>>N>>d;
        if(N%100 == 0 && N%400==0)
                isleap=true;
        if(N%4 ==0 && N%10 ==0)
                isleap=true;
        if(isleap){
                if(d==1)
                        first=7;
                else(d==2)
                        first=6;
                else(d==3)              first=5;
                else(d==4)
                        first=4;
                else(d==5)
                        first=3;
                else(d==6)
                        first=2;
                else(d==7)
                        first=1;
                cout<<"Month6 ";

                while(first<=31)
                        cout<<" "<<first;
                first +=7;
        }
        cout<<endl;
        first = first =30;
        cout<<"Month 7";

}

