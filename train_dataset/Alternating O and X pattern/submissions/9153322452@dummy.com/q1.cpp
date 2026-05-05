#include <simplecpp>
main_program{

int n;
cin >> n;
for (int i = 1; i<=n; i++){
    
if (n%2 != 0){
repeat(i-1){cout<<" ";}
repeat((n+1-i)/2){cout <<"OX";}
if (i%2 != 0){
    cout <<"O";
}
}

else{
repeat (i-1){cout << " ";}
repeat((n+1-i)/2){cout<<"OX";}
if(i %2 ==0){ cout<<"O";}



}


cout<<endl;
}


}