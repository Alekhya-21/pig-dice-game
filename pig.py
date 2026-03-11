#GOAL: 100 points
import random

score1=0
score2=0
while(score1<100 and score2<100):
  #player 1 turn
  print("player 1 turn")
  turnScore=0
  while True:
    dice=random.randint(1,6)
    print("Dice :",dice)
    if(dice==1):
      print("Turn over!")
      turnScore=0
      break
    turnScore+=dice
    choice=input("roll again(r) or hold(h)")
    if(choice=="h"):
      break
  print("player 1 turn score :",turnScore)
  score1+=turnScore
  if(score1>=100):
    break
  #player 2 turn
  print("player 2 turn")
  turnScore=0
  while True:
    dice=random.randint(1,6)
    print("Dice :",dice)
    if(dice==1):
      print("Turn over!")
      turnScore=0
      break
    turnScore+=dice
    choice=input("roll again(r) or hold(h)")
    if(choice=="h"):
      break
  print("player 2 turn score :",turnScore)
  score2+=turnScore
  if(score2>=100):
    break
if(score1>=100):
  print("Player 1 won!!")
else:
  print("Player 2 won!!")