#include<simplecpp>
main_program{
        int n,j,count,ans;
        j=1;
        ans=0;
        count=0;
        cin>>n;
        char ch;
        while(j<=n){
                cin>>ch;
                int l;
                l=ch;
                if(j<n){
                        if(l==97||l==101||l==105||l==111||l==117){
                                count++;
                        }
                        else if(count==0);
                        else {
                                ans++;
                                count=0;
                        }
                }
                else{
                        if(count!=0)
                                ans++;
                }
                j++;
        }
        cout<<ans;
}
