void InitialRef() {
  RefL2 = 1722;
  RefL1 = 1638;
  RefC = 1684;
  RefR1 = 749;
  RefR2 = 2286;

  RefBL2 = 1214;
  RefBL1 = 1557;
  RefBR1 = 965;
  RefBR2 = 1021;
}
void InitialSpeed()
{
  //MaxSpeed = BaseSpeed;
  MaxSpeed = 100;
  Ki = 0;
  KiB = 0;
  Error = 0;
  PreError = 0;
  if (BaseSpeed <= 50)
  {
    LeftBaseSpeed = BaseSpeed - 1;
    RightBaseSpeed = BaseSpeed - 0;
    BackLeftBaseSpeed = BaseSpeed - 0;
    BackRightBaseSpeed = BaseSpeed - 0;
    Kp = 10;       //forward PID
    Kd = 80;
    Kt = 10;
    KpB = 15;       //backward PID
    KdB = 25;
    KtB = 10;
  }
  else if (BaseSpeed <= 60)
  {
    LeftBaseSpeed = BaseSpeed - 1;
    RightBaseSpeed = BaseSpeed - 0;
    BackLeftBaseSpeed = BaseSpeed - 0;
    BackRightBaseSpeed = BaseSpeed - 0;
    Kp = 9;       //forward PID
    Kd = 85;
    Kt = 10;
    KpB = 18;       //backward PID
    KdB = 30;
    KtB = 10;
  }
  else if (BaseSpeed <= 70)
  {
    LeftBaseSpeed = BaseSpeed - 0;
    RightBaseSpeed = BaseSpeed - 0;
    BackLeftBaseSpeed = BaseSpeed - 0;
    BackRightBaseSpeed = BaseSpeed - 0;
    Kp = 21;       //forward PID
    Kd = 85;
    Kt = 10;
    KpB = 21;       //backward PID
    KdB = 30;
    KtB = 10;
  }
  else if (BaseSpeed <= 80)
  {
    LeftBaseSpeed = BaseSpeed - 0;
    RightBaseSpeed = BaseSpeed - 0;
    BackLeftBaseSpeed = BaseSpeed - 0;
    BackRightBaseSpeed = BaseSpeed - 0;
    Kp = 24;       //forward PID
    Kd = 85;
    Kt = 10;
    KpB = 24;       //backward PID
    KdB = 30;
    KtB = 8;
  }
  else if (BaseSpeed <= 90)
  {
    LeftBaseSpeed = BaseSpeed - 0;
    RightBaseSpeed = BaseSpeed - 0;
    BackLeftBaseSpeed = BaseSpeed - 0;
    BackRightBaseSpeed = BaseSpeed - 0;
    Kp = 27;       //forward PID
    Kd = 90;
    Kt = 10;
    KpB = 27;       //backward PID
    KdB = 35;
    KtB = 10;
  }
  else
  {
    LeftBaseSpeed = BaseSpeed - 2;
    RightBaseSpeed = BaseSpeed - 0;
    BackLeftBaseSpeed = BaseSpeed - 0;
    BackRightBaseSpeed = BaseSpeed - 0;
    Kp = 30;       //forward PID
    Kd = 105;
    Kt = 10;
    KpB = 30;       //backward PID
    KdB = 50;
    KtB = 5;
  }
}
