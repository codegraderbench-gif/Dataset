#include <simplecpp>
main_program{
    int n;
    cin>>n;
    int count1=0;
    int count2=0;
    int flag=0;


    for(int i=1;i<=n;i++){
        char ch;
        cin>>ch;
        if(ch=='(' ){
            count1++;
        }
    else if(ch==')' ){
            count2++;
        }
    if(count2>count1){
        flag=1;
    }
    }

    if(flag==0){
        cout<<"VALID "<<(count1-count2);
    }
    else {
        cout<<"INVALID "<<(count1-count2);
    }
    

}