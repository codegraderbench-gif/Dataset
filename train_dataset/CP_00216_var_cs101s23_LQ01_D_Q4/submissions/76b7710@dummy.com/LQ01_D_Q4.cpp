#include <iostream>                                                                        
using namespace std;
int main(){
	int N;
	int d;
	cin >> N >> d;
	if((N%4==0)){
		if(N%100==0){
			if(N%400==0){
				int y = 7 -d;
				int fd = 1 + y;
				for(int i = 1; i <= 12; i++){
					cout << "Month " << i << ": ";
					if((i==1)||(i==3)||(i==5)||(i==7)||(i==8)||(i==10)||(i==12)){
							while(true){
								if(fd<=31){
									cout << fd << " ";
								      fd +=7;	
								}
								else{
									fd = fd - 31;
									break;

								}
							}
											
							}
					if((i== 2)){
						while(true){
                                                                if(fd<=29){
                                                                        cout << fd << " ";
                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 29;
                                                                        break;

                                                                }
                                                        }
					}
					else{
						while(true){
                                                                if(fd<=30){
                                                                                                                                     cout << fd << " ";

                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 30;
                                                                        break;

                                                                }
                                                        }
					}
				}
			}
		
		else{
			int y = 7 -d;
                                int fd = 1 + y;
                                for(int i = 1; i <= 12; i++){
                                        cout << "Month " << i << ": ";

                                        if((i==1)||(i==3)||(i==5)||(i==7)||(i==8)||(i==10)||(i==12)){
                                                        while(true){
                                                                if(fd<=31){
									                                                                        cout << fd << " ";

                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 31;
                                                                        break;

                                                                }
                                                        }

                                                        }
                                        if((i== 2)){
                                                while(true){
                                                                if(fd<=28){
                                                                                                                                               cout << fd << " ";

                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 28;
                                                                        break;

                                                                }
                                                        }
                                        }
                                        else{
                                                while(true){
                                                                if(fd<=30){
                                                                                                                                                cout << fd << " ";
                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 30;
                                                                        break;

                                                                }
                                                        }
                                        }
                                }

		
		}
		}
		
	}
	else{
	int y = 7 -d;
                                int fd = 1 + y;
                                for(int i = 1; i <= 12; i++){
                                        cout << "Month " << i << ": ";

                                        if((i==1)||(i==3)||(i==5)||(i==7)||(i==8)||(i==10)||(i==12)){
                                                        while(true){
                                                                if(fd<=31){
                                                                                                                                                cout << fd << " ";

                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 31;
                                                                        break;

                                                                }
                                                        }

                                                        }
                                        if((i== 2)){
                                                while(true){
                                                                if(fd<=28){
                                                                                                                                               cout << fd << " ";

                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 28;
                                                                        break;

                                                                }
                                                        }
                                        }
                                        else{
                                                while(true){
                                                                if(fd<=30){
                                                                                                                                                cout << fd << " ";
                                                                      fd +=7;
                                                                }
                                                                else{
                                                                        fd = fd - 30;
                                                                        break;

                                                                }
                                                        }
                                        }
                                }


	}
}
