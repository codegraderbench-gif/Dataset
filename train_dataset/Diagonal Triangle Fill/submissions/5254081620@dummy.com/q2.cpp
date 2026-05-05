#include <simplecpp>
main_program{
        int n,i=1,j=1;//i=row number&j=column number 
        int k=1,t=0;// t is the difference between two consecutive elements in a row
        // for every row k is the element in the first column
        cin >>n;
        repeat(n){
                repeat(n-i+1){
                        if((k+t)>0&&(k+t)<10){
                                cout<<"0"<<k+t<<" ";
                        }
                        else{
                                cout<< k+t<<" ";
                        }
                        k=k+t;
                        if(j==1){
                                t=t+i;
                        }
                        else {
                                t=t+1;
                        }
                        j=j+1;//moving to the next column

                }
                cout<<endl;
                i=i+1;
                k=(i*(i+1))/2;//value of the first element for each row
                t=0;
                j=1;//restoring j  back to the first column 
        }


}
