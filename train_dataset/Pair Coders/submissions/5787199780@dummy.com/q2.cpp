#include <simplecpp>
int main(){
    bool n1;bool d1;bool o1;
    bool n2;bool d2;bool o2;
    cin>>n1>>d1>>o1;
    cin>>n2>>d2>>o2;
    bool r1= n1&n2;
    bool r2= d1|d2;
    bool r3= o1|o2;
    if((r1 && r2 && r3) ==true){
        cout <<"compatible";
    }
    else cout <<"not compatible";
}