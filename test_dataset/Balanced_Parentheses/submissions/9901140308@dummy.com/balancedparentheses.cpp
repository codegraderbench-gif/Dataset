#include <simplecpp>

main_program{
    int n;
    cin>>n;
    int k=0;
    int counter1=0;
    int counter2=0;
    char c;
    bool validity=0;
    while(k<n){
        cin>>c;
        if(c=='(')
            counter1++;
        if(c==')')
            counter2++;
        if((counter1-counter2)<0)
            validity=1;

        k++;
    }
    if(validity==1 || (counter1-counter2)!=0)
        cout<<"INVALID "<<(counter1-counter2);
    if(validity==0 && (counter1-counter2)==0)
        cout<<"VALID "<<(counter1-counter2);

}