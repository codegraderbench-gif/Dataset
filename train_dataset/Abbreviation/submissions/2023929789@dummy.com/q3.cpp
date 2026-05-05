#include<simplecpp>
char isValidAbbrevation(char x1 , char x2 , char x3 , char x4, char temp1 , char temp2, char temp3, char temp4){
    if(x1==temp1 && x2==temp2 && x3==temp3 && x4==temp4){
        cout<<"yes";
    } else {
        cout<<"no";
    }
}
main_program{
    char x1, x2, x3, x4;
    char temp1, temp2, temp3, temp4;
    cin>>x1>>x2>>x3>>x4;
    cin>>temp1>>temp2>>temp3>>temp4;
    char k;
    k=isValidAbbrevation(x1,x2,x3,x4,temp1,temp2,temp3,temp4);
    cout<<k;

    
}