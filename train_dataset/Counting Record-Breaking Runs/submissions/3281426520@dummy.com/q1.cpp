#include<simplecpp>
main_program{

int n;
cin>>n;
int recordbreak = 1;
double least;
cin>>least;
double curr;
repeat(n-1){



cin>>curr;
if(curr<least){
recordbreak++;
}

}

cout<<recordbreak<<endl;





}
