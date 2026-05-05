#include<simplecpp>
char print_letters(int num_O , int num_X ,  int num_spaces) {
   if (num_O =='1') { cout<<"O";}
   if (num_X=='1') { cout<<"X"; }
   if (num_spaces=='1') { cout<<" "; }
   cout<<" "<<"O"<<"X";
}
main_program{
    int num_O=0;
    int num_X=0;
    int num_spaces=0;
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        num_O = n-1-i;
        num_X = n-2-i;
        num_spaces = i-1;
        cout<< print_letters(num_O,num_X , num_spaces);
    }
}