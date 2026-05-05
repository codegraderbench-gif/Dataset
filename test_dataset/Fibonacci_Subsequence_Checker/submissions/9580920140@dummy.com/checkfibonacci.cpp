#include <simplecpp>
int f(int n){
    if (n==0) return 0;
    if (n==1) return 1;
    else return f(n-1)+f(n-2);
}
main_program{
    int M, x, y, a=0, count=0;
    cin>>M;
    for (int i=1; i<=M; i++){
        cin>>x;
        for (int k=0; k<=20; k++){
            if (x==1) a++;
            if (a==2){
                count++;
                break;
            }
            if (a>2) break;
            if (y==1 && x==1){
                count++;
                continue;
            }
            if (i>=2 && x!=1){
                if (y>=x) break;
            }
            if (x==f(k)){
                count++;
                break;
            }
        }
        y=x;
    }
    if (count==M) cout<<"true";
    else cout<<"false";
}