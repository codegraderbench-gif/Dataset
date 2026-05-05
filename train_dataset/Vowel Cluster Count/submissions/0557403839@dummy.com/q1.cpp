#include <simplecpp>
main_program{
    int n, count=0;
    cin >> n;
    char ch1, ch2, ch;
    cin >> ch;
    if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') count++;
    ch1=ch2=ch;
    while(n>1){
    cin >> ch;
    ch1=ch2;
    ch2=ch;
    if (ch2=='a' || ch2=='e' || ch2=='i' || ch2=='o' || ch2=='u') count=count+2;
    if (ch1=='a' || ch1=='e' || ch1=='i' || ch1=='o' || ch1=='u') count=count+1;
    n--;
    }
    cout << count;
}