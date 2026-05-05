#include<simplecpp>
void prefix (int n,int m){
    cout<<n<<m;
}
main_program{
    int a,b,c,d,e,f,g,h;
    cin>>a>>b>>c>>d>>e>>f>>g>>h;// please enter all the numbers with a space in the input for the code to become valid
    int sum = ((a+e)*1000) + ((b+f)*100)+ ((c+g)*10) +(d+h);
    
   
    if ((sum>=1000 && sum<2000) || (sum>=3000 && sum<5000))
    prefix (2159,sum);
    else if ((sum>=5000 && sum<6000) || (sum>=7000 && sum<9000))
    prefix (2576,sum);
    else cout<<"invalid";
    }