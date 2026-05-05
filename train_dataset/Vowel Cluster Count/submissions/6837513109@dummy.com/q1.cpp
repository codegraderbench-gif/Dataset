#include<simplecpp>

bool vowelTest(char x){
    if(x=='a' || x=='e' || x=='i'|| x=='o'|| x=='u') return true;
    else return false;
}

main_program{
    char x,y='0';
    int k,n=0;
    cin>>k;
    repeat(k){
    cin>>x;
    if(vowelTest(y)==vowelTest(x) && vowelTest(x)==1) n--;
    if(vowelTest(x)==1) {
        n++;
    }  
    y=x;  
    }
    cout<<n;
}