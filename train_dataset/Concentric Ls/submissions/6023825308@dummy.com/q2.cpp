#include<simplecpp>
main_program{
int n;
cin >>n ;
int a=1,b=1;
while (b<n+1){
if (b%2==1)
{repeat(b){cout << "o";
          a++;}
        while(a<n+1){
        if(a%2==1)
                cout<<"o";
        else
                cout<<"x";
        a++;
        }cout << endl;
b++;
a=1;
}
else
{repeat(b){cout << "x";
          a++;
          }
while(a<n+1){
        if(a%2==1)
                cout<<"o";
        else
                cout<<"x";
        a++;
        }cout << endl;
b++;
a=1;
}

}



}
