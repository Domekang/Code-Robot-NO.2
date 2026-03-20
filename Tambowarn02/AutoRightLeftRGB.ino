void AutoRightLeftRGB() //เซ็นเซอร์&กล้อง เช็คทีละ 1 ช่อง 5:เลี้ยวขวา,6:เลี้ยวซ้าย 
{
  while(1)
  {
    if(TurnStatus==0) Trac1BlockRGB(Speed,580);       //เลี้ยวแบบหน่วงเวลา
    else if(TurnStatus==1) Trac1BlockRGB(Speed,580);  //เลี้ยวแบบใช้เข็มทิศเคลียร์มุม
    else Trac1BlockRGB(Speed,580);                    //เลี้ยวแบบใช้เข็มทิศไม่เคลียร์มุม
  }
}
void Trac1BlockRGB(int TracSpeed,int Time)
{
  BaseSpeed = TracSpeed;
  InitialSpeed();
  TracFloorRGB(TracSpeed,Time);  //ไม่เจอสีพื้น
  BaseSpeed = Speed;
  InitialSpeed();
}
void TracFloorRGB(int TracSpeed,int Time)
{
  int Status=0;
  
  StartTimer();
  ForwardSpeedTime(TracSpeed,1);
  while(Status==0)
  { 
    Status=TracBalance();
    if((ReadTimer()>Time)&&(Status==0)) //ไม่เจอเส้นดำ
    {
      Status = 1; 
      if(BridgeStatus==2) //ขาลง
      {
          TracSpeedTime(Speed,450); MotorStop();
          BridgeStatus = 0;
      }
      else if(BridgeStatus==1) BridgeStatus=2; //ขาเลี้ยวบนสะพาน
      if(RobotMode==5) TurnRight(); else TurnLeft(); 
    } 
    if(Status>=2) //เจอเส้นดำ
    {
      CheckFloorRGB();
      if((FloorColor!=White)&&(FloorColor!=Black)) BackwardSpeedTime(Speed,500); //ถอยหลังจากวางเสร็จ
      if(RobotMode==5) TurnLeft(); else TurnRight();
      if(Status==4) {BackwardSpeedTime(Speed,200); MotorStop();}
    }
  }
}
void CheckFloorRGB()
{
    //ForwardSpeedTime(SlowSpeed,20);
    MotorStop(); 
    delay(100);
    CheckColorRGB(); 
    switch(FloorColor)
    {
      case Blue:  BackwardSpeedTime(Speed,130); AO();
            KickBlue(); BlueNumber++; 
            //ForwardSpeedTime(SlowSpeed,30);
            //MotorStop();
            break;
      case Green: BackwardSpeedTime(Speed,130); AO();
            KickGreen(); GreenNumber++; 
            //ForwardSpeedTime(SlowSpeed,30);
            //MotorStop();
            break;
      default: BackwardSpeedTime(Speed,200);
            MotorStop();
            CheckColorRGB();
            switch(FloorColor)
            {
              case Red: BackwardSpeedTime(Speed,200); AO();                  
                   KickRed(); RedNumber++; break;
              case Yellow: BackwardSpeedTime(Speed,200); AO();
                   KickYellow(); YellowNumber++; break;
              //default: 
            }      
    }
    if((RedNumber>0)&&(YellowNumber>0)&&(BlueNumber>0)&&(GreenNumber>0)) //ครบ 4 สียกธง
    {
      BackwardSpeedTime(50,50);
      MotorStop();
      FlagUp();
      Finish();
    } 
}
int CheckLimitSwitch()  //เช็คการกด 0:ไม่กด , 1:กด
{
  if(analog(7)>RefLimitSwitch) //มีการกดสวิช
  {
    ForwardSpeedTime(SlowSpeed,50);
    if(analog(7)<RefLimitSwitch) //เจอตะเกียบ
    {
      ForwardSpeedTime(SlowSpeed,1200); MotorStop();
      return(1);
    }
    else 
    {
      if(BridgeStatus==0) //ขาขึ้นสะพาน
      {
          TracSpeedTime(Speed,800); MotorStop();
          BridgeStatus = 1;
          return(3);
      }
      else //ขาลงสะพาน
      {
        while(analog(7)>RefLimitSwitch) {} 
        ForwardSpeedTime(SlowSpeed-10,100);
        BridgeStatus = 0; 
        return(4);   
      }
    }
  }
  else return(2);
}
