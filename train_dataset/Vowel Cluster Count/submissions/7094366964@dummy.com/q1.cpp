#include<simplecpp>
main_program{
char c1='b';
char c2;
int n,k=0;
cin >> n;
repeat(n){

        cin >> c2;

        if(!(c1=='a'||c1=='e'||c1=='i'||c1=='o'||c1=='u')){
                if(c2=='a'||c2=='e'||c2=='i'||c2=='o'||c2=='u'){
                k++;
                }
        }

        c1=c2;
}
cout << k << endl;
}

