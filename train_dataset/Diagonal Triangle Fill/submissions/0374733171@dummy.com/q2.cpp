#include<simplecpp>
main_program{
    int n;
    cin >> n;
    for(int i =1;i<=n;i++){
        if(((i*i+i)/2)<9){
            cout <<"0"<<(i*i+i)/2<<" ";
        }
        else{
        cout << (i*i+i)/2 << " ";
        }
	    int d =i;
        for(int j=2;j<=n+1-i;j++){
           int Tr = ((i*i)+i)/2 + d;
           d=(j*j+(2*i-1)*j)/2;
           if(Tr>9){
           cout << Tr << " ";
        }
        else if(Tr<=9){
        cout <<"0"<<Tr<<" ";
        }
        }
        cout <<endl;
    }
}