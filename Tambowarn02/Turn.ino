#define DegreeTempL 3
#define DegreeTempR 3
void TurnLeft()
{
  if(TurnStatus==0) TurnLeftTime(); //เลี้ยวซ้ายหน่วงเวลา
  else if(TurnStatus==1) TurnLeftDegree(100,85,2); //เลี้ยวซ้ายใช้เข็มทิศ
  else TurnLeftDegreeNoClear(); //เลี้ยวซ้ายใช้เข็มทิศไม่เคลียร์มุม
}
void TurnRight()
{
  if(TurnStatus==0) TurnRightTime(); //เลี้ยวขวาหน่วงเวลา
  else if(TurnStatus==1) TurnRightDegree(100,85,2); //เลี้ยวขวาใช้เข็มทิศ
  else TurnRightDegreeNoClear(); //เลี้ยวขวาใช้เข็มทิศไม่เคลียร์มุม
}
void UTurnLeft()
{
  if(TurnStatus==0) UTurnLeftTime(); //กลับตัวซ้ายหน่วงเวลา
  else TurnLeftDegree(100,175,2); //กลับตัวซ้ายใช้เข็มทิศ
}
void UTurnRight()
{
  if(TurnStatus==0) UTurnRightTime(); //กลับตัวขวาหน่วงเวลา
  else TurnRightDegree(100,175,2); //กลับตัวขวาใช้เข็มทิศ
}
/////////////////////////////////////////////////////////////////////
void TurnLeftTime() {
  Left(TurnSpeed , 17000/TurnSpeed);
}
void TurnRightTime() {
  Right(TurnSpeed , 17000/TurnSpeed);
}
void UTurnLeftTime() {
  Left(TurnSpeed , 37000/TurnSpeed);
}
void UTurnRightTime() {
  Right(TurnSpeed , 37000/TurnSpeed);
}
///////////////////////////////////////////
void TurnLeftDegreeNoClear() //เลี้ยวซ้ายใช้เข็มทิศไม่เคลียร์มุม
{
  Direction++;
  if(Direction==4) //ไปที่มุม 0 องศา
  {
    Direction=0;
    TurnLeftDegree(100,360-DegreeTempL,1);
  }
  else TurnLeftDegree(100,Direction*90-DegreeTempL,1);
  
}
void TurnRightDegreeNoClear() //เลี้ยวขวาใช้เข็มทิศไม่เคลียร์มุม
{
  Direction--;
  if(Direction==-1) Direction=3;
  if(Direction==0) TurnRightDegree(100,0+DegreeTempR,1);
  else TurnRightDegree(100,Direction*90+DegreeTempR,1);
}
///////////////////////////////////////////
void Left(int Speed , int Time){
  MotorStop();
  SL(Speed);
  delay(Time);
  MotorStop();
}
void Right(int Speed , int Time){
  MotorStop();
  SR(Speed);
  delay(Time);
  MotorStop();
}
void TurnLeftDelay(int Speed , int Time){
  TL(Speed);
  delay(Time);
}
void TurnRightDelay(int Speed , int Time){
  TR(Speed);
  delay(Time);
}
