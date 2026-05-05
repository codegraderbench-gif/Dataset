#include<simplecpp>
int main(){
    char gender,course;
    int year;
    cin>>gender>>course>>year;
    if(gender=='F'){
        (course=='B')?cout<<"H1":cout<<"H2";
    }
    else{
        if(course=='B'){
            ((year==1)||(year==2))?cout<<"H3":cout<<"H4";    
        }
        else cout<<"H5";
    }
}