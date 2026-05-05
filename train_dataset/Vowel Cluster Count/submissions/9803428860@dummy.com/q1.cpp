#include<simplecpp>
int main() {
        int n, count=0;
        cin>>n;
        char a, b='s';
        for(int i=1; i<=n; i++) {
                cin>>a;
                if ((a=='a' || a=='e' || a=='i' || a=='o' || a=='u') && b!='a' && b!='e' && b!='i' && b!='o' && b!='u')
                                        count=count+1;
                b=a;
                }
                cout<<count;
}
