// goal: 100 points
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
  int score1=0;
  int score2=0;
  char choice;
  srand(time(0)); // seed random numbers
  while(score1<100 && score2<100){
    int turnscore=0;
    cout<<"player 1 turn!"<<endl;
    do{
      int dice=rand()%6+1;
      cout<<dice<<endl;
      if(dice==1){
        cout<<"turn over!"<<endl;
        turnscore=0;
        break;
      }
      turnscore+=dice;
      cout<<"roll dice(r) or hold(h)"<<endl;
      cin>>choice;
    }while(choice=='r');
    cout<<"turn score is "<<turnscore<<endl;
    score1+=turnscore;
    if(score1>=100){
      break;
    }
    turnscore=0;
    cout<<"player 2 turn!"<<endl;
    do{
      int dice=rand()%6+1;
      cout<<dice<<endl;
      if(dice==1){
        cout<<"turn over!"<<endl;
        turnscore=0;
        break;
      }
      turnscore+=dice;
      cout<<"roll dice(r) or hold(h)"<<endl;
      cin>>choice;
    }while(choice=='r');

    cout<<"turn score is "<<turnscore<<endl;
    score2+=turnscore;
    if(score2>=100){
      break;
    }
  }
  if(score1>=100){
    cout<<"Player 1 won!!"<<endl;
  }
  else{
    cout<<"Player 2 won!!"<<endl;
  }
}