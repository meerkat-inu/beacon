#include <SoftwareSerial.h>

SoftwareSerial BT(7, 6); 

void sendAT(String cmd) {
  BT.write(cmd);
  delay(200);           
}

void setup() {
  Serial.begin(9600);
  BT.begin(9600);

/*
  delay(1000);  

  sendAT("AT");
              // 통신 확인
  while (!BT.available()) {
    Serial.println("hello");
  }

  while (BT.available()) {
    char c = BT.read();
    Serial.print(c);
  }
  */
  sendAT("AT+RENEW");      // 초기화
  sendAT("AT+RESET");
  delay(1000);

  sendAT("AT+ROLE0");      // Peripheral
  sendAT("AT+IBEA1");      // Beacon ON
  sendAT("AT+MARJ0x0001"); 
  sendAT("AT+MINO0x0001"); 
  sendAT("AT+ADVI5");      // 500ms마다 광고

  Serial.println("HM-10 설정 완료");
}

void loop() {

  sendAT("AT");
              // 통신 확인
  if (BT.available()) {
    Serial.println("hello");
  }

  while 

  delay(500);
  
}
//#include <SoftwareSerial.h>
//SoftwareSerial BT(6, 7); // RX, TX -> pinMode 자동 설정해줌.
//
//void setup() {
//    Serial.begin(9600);
//    BT.begin(9600);
//    //pinMode(6, INPUT);
//    //pinMode(7, OUTPUT);
//
//    Serial.println("Ready");
//    int bytes = BT.print("AT\r");
//    Serial.println(bytes);
//    delay(1000);
//
//    Serial.println(BT.available());
//
//    while (BT.available()) {
//        char c = BT.read();
//        Serial.print(c);
//    }
//        
//}
//
//void loop() {
//    /*
//    // PC → HM-10
//    while (Serial.available()) {
//        char c = Serial.read();
//        BT.write(c);
//    }
//
//    // HM-10 → PC
//    while (BT.available()) {
//        char c = BT.read();
//        Serial.write(c);
//    }
//    */
//}
