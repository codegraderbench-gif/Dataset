#include <simplecpp>
main_program{
    bool p1s1, p1s2, p1s3, p2s1, p2s2, p2s3; //p1=person 1, p2=person 2
    cin>>p1s1>>p1s2>>p1s3;
    cin>>p2s1>>p2s2>>p2s3; //s1=new code, s2=debugging, s3=optimizing
    if ((p1s1&&p2s1)&& (p1s2||p2s2) && (p1s3||p2s3)){
cout<<"compatible";
    }
    else {
        cout<<"not"<<" "<<"compatible";
    }

}