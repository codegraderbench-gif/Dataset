#include <simplecpp>
main_program{
    int A1,A2,A3;
    cin >> A1 >> A2 >> A3;
    int B1,B2,B3;
    cin >> B1>>B2>>B3;
    bool s1,s2,s3;
    s1=A1&&B1;
    s2=A2||B2;
    s3=A3||B3;
    bool c;
    c=s1 && s2 && s3;
    if(c){
        cout << "compatible"<<endl;
    }
    else{
        cout<<"not compatible"<<endl;
    }
}