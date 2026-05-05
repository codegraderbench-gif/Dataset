#include <simplecpp>

/*  This functions returns index of fibonacci number
    It returns -1 if number not found 
    It returns 1 when (n = 1) sent for first time
    It returns 2 when (n = 1) sent after first time
*/

bool firstpass  = true;                        
int isFibonacci(int n){
    int f_minus_one = 1 , f_minus_two = 0;                  
    int index  = 1;  
    if (n == 0) return 0; 
    else if (n == 1 ){
        if (firstpass) { firstpass = false; return 1; }
        else return 2; 
    }
    else {
        while (n>f_minus_one){
            int temp = f_minus_one; 
            f_minus_one = f_minus_one+f_minus_two; 
            f_minus_two = temp; 
            index++; 
        }
        if (n==(f_minus_one)) return (index); 
        else return (-1); 
    }
}


main_program{
    int num_testcases;  cin>>num_testcases;   

    int index_of_previous_fibonacci = -1, n; 

    bool br = true; 
    repeat(num_testcases){
        cin>>n; 

        int current_index = isFibonacci(n); 
        
        if (current_index>index_of_previous_fibonacci){
            index_of_previous_fibonacci  = current_index; 
            continue; 
        }
        else{
            br = false; 
            break ; 
        }
        
    }
    if(br) cout<<"true"; 
    else cout<<"false"; 

}