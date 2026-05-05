#include <simplecpp>
bool compatible(){
    int skillvalueA,skillvalueB, skillvaluea,skillvalueb;
  cin>> skillvaluea;
    repeat(2){
        cin>>skillvalueA;
    }
cin>>skillvalueb;
    repeat(2){
        cin>> skillvalueB;
    }
    return skillvaluea&skillvalueb && skillvalueA^skillvalueB ;

    
}
main_program{
    if(compatible()) cout<<"compatible";
    else cout<<"not compatible";
}