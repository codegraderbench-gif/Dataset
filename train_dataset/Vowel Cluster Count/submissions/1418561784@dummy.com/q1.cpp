#include<simplecpp>
int vowel(char A)
{ if (A==a ||A==e||A==i||A==o||A==u) return 1;
        else return 0;}




main_program{
        int n;
        cin>>n;
        char letter;
        int a1,b1=0,i=0;

        repeat(n){
                cin>>letter;
                a1=vowel(letter);
                if(a1==1 && b1==0){i++;}
                else {i=i;}
                int temp=b1;
                b1=a1;}

        cout<<i<<endl;}
