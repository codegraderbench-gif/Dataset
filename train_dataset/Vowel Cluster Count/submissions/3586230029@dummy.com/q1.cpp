#include<simplecpp>
main_program{
    int n;
    cin >> n;
    char x;
    int i=0;
    while(n>0){
        char spare=x;
    cin >> x;
    if((x=='a'|| x=='e'|| x=='i'||x=='o'||x=='u')&& (spare!='a'||spare!='e'||spare!='i'||spare!='o'||spare!='u')) i++;
    n--;
    }
    cout << i;
}