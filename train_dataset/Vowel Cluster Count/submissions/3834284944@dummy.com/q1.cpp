#include<simplecpp>
main_program{
    int n;
    cin >> n;
    int count=0;
    char c1;char c2;
    for(int i=1;i<=n;i++){
        cin >> c1;
        if((c2!='a')&&(c2!='e')&&(c2!='i')&&(c2!='o')&&(c2!='u')){
            if((c1=='a')||(c1=='e')||(c1=='i')||(c1=='o')||(c1=='u')){
            count++;
        }
        }
        c2=c1;
    }
    cout << count;
}