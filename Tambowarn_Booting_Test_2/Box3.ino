void Box3()
{
  TracSpeedTime(Speed,560);
  CurveRightDegree(70,180,1);
  TracSpeedTime(Speed,130);
  CurveRightDegree(70,90,1);
  TracSpeedTime(Speed,100);
  CurveLeftDegree(70,180,1);
  TracSpeedTime(Speed,420);
  CurveRightDegree(70,90,1);
  TracSpeedTime(Speed,130);
  CurveRightDegree(70,0,1);
  TracSpeedTime(Speed,900);
  TracJC1();
  Finish();
  TurnLeftDegree(100,90,1);
  TracJC1Back();
  TracSpeedTime(60,650);
  ForwardSpeedTime(45,1500);
  TracJC1();
  TurnRightDegree(70,0,1);
  TracJC1();
  TurnLeftDegree(70,90,1);
  TracJC1();
  TurnLeftDegree(70,180,1);
  TracJCBlack();
  BackwardSpeedTime(Speed,50);
  TurnRightDegree(70,0,1);
  KickB();
}
void Box3Acc()
{
  TracSpeedTimeBack(ACCSpeed, 180);
  TurnRight();
  BackwardBalance();
  TracSpeedTime(Speed, 340);
  TurnLeft();
  TracJC1();
  KickF();
}
void Box3NoTune()
{
  TracSpeedTimeBack(Speed, 250);
  TurnRight();
  TracSpeedTime(Speed, 420);
  TurnLeft();
  TracJC1();
  KickF();
}
void Box3Speed()
{
  CurveLeftDegreeBack(100, 265, 1);
  TracDegreeSpeedTimeBack(ACCSpeed, 270, 160, 0);
  CurveLeftDegreeBack(100, 355, 1);
  TracJCStopBack();
  KickBForwardDegree(ACCSpeed, 0, 420);
}
void Box3CurveAcc()
{
  CurveLeftDegree(100, 80, 1);
  TracSpeedTime(ACCSpeed, 130);
  CurveLeftDegree(100, 170, 1);
  TracJCStop();
  KickFBackward();
}
