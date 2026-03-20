void InitialRef() {
  RefL3 = 2624;
  RefL2 = 2800;
  RefL1 = 2543;
  RefC = 2849;
  RefR1 = 2757;
  RefR2 = 2977;
  RefR3 = 2256;
  RefBL = 0;
  RefBR = 1684;

  RefBlue = 19005;
  RefGreen = 17304;
  RefBlack = 25240;
  RefWhite = 23176;
  RefYellow = 29412;
  RefRed = 45348;

  RefLimitSwitch = 4000;
}
void InitialSpeed() 
{
  //MaxSpeed = BaseSpeed;
  MaxSpeed = 100;
  Ki = 0;
  KiB = 0;
  Error = 0;
  PreError = 0;
  if(BaseSpeed<=50)
  {
    LeftBaseSpeed = BaseSpeed-0;
    RightBaseSpeed = BaseSpeed-0;
    BackLeftBaseSpeed = BaseSpeed-0;
    BackRightBaseSpeed = BaseSpeed-0;
    Kp = 15;       //forward PID
    Kd = 25;
    Kt = 10;
    KpB = 15;       //backward PID
    KdB = 25;
    KtB = 10;
  }
  else if(BaseSpeed<=60)
  {
    LeftBaseSpeed = BaseSpeed-0;
    RightBaseSpeed = BaseSpeed-0;
    BackLeftBaseSpeed = BaseSpeed-0;
    BackRightBaseSpeed = BaseSpeed-0;
    Kp = 18;       //forward PID
    Kd = 30;
    Kt = 10;
    KpB = 18;       //backward PID
    KdB = 30;
    KtB = 10;
  }
  else if(BaseSpeed<=70)
  {
    LeftBaseSpeed = BaseSpeed-0;
    RightBaseSpeed = BaseSpeed-0;
    BackLeftBaseSpeed = BaseSpeed-0;
    BackRightBaseSpeed = BaseSpeed-0;
    Kp = 21;       //forward PID
    Kd = 30;
    Kt = 10;
    KpB = 21;       //backward PID
    KdB = 30;
    KtB = 10;
  }
  else if(BaseSpeed<=80)
  {
    LeftBaseSpeed = BaseSpeed-0;
    RightBaseSpeed = BaseSpeed-0;
    BackLeftBaseSpeed = BaseSpeed-0;
    BackRightBaseSpeed = BaseSpeed-0;
    Kp = 24;       //forward PID
    Kd = 30;
    Kt = 10;
    KpB = 24;       //backward PID
    KdB = 30;
    KtB = 8;
  }
  else if(BaseSpeed<=90)
  {
    LeftBaseSpeed = BaseSpeed-0;
    RightBaseSpeed = BaseSpeed-0;
    BackLeftBaseSpeed = BaseSpeed-0;
    BackRightBaseSpeed = BaseSpeed-0;
    Kp = 27;       //forward PID
    Kd = 35;
    Kt = 10;
    KpB = 27;       //backward PID
    KdB = 35;
    KtB = 10;
  }
  else
  {
    LeftBaseSpeed = BaseSpeed-0;
    RightBaseSpeed = BaseSpeed-0;
    BackLeftBaseSpeed = BaseSpeed-0;
    BackRightBaseSpeed = BaseSpeed-0;
    Kp = 30;       //forward PID
    Kd = 50;
    Kt = 10;
    KpB = 30;       //backward PID
    KdB = 50;
    KtB = 5;
  }
}  
