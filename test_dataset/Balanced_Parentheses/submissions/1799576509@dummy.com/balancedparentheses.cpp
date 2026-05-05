#include<simplecpp>
void openCount(char b='('){
    for(int i=0;i==b;i++){
        b='(';
        i++;
        cout<<i<<endl;
    }
}
int main(){
    int n;
    char b='(';
    cin>>n>>b;
    openCount(b);
}