#include<simplecpp>
main_program{
    int a,b;
    cin>>a>>b;
    int i,j,k;
    int x,y,z;
    int flag=0;
    int m=b,n=a,inter=0,gcd=1;
    i=a;
    while(i<b){
        x=i*i;
        j=i+1;
        while(j<b){
            y=j*j;
            k=j+1;
            while(k<(a+b)){
                z=k*k;
                if(z==(x+y)) {
                    flag=1; 
                    break;
                    }
                k++;
            }
            if (flag==1) {
                m=j,n=i,inter=0,gcd=1;
                while(1){
                    if(m%n==0) {
                        gcd=n;
                        break;
                    }
                    else {
                        inter=m%n;
                        m=n;
                        n=inter;
                    }
                }
                if (k%gcd!=0 || gcd==1) cout << i<<" "<<j<<" "<<k<<" "<<endl;
                }
            flag=0;
            j++;
        }
        i++;
    }
}