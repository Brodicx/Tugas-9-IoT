// ROBOT ARM 4-DOF - AUTO DEMO
// Servo 1 Base     : D3
// Servo 2 Shoulder : D5
// Servo 3 Elbow    : D6
// Servo 4 Gripper  : D9
//

#include <Servo.h>

Servo servoBase;
Servo servoShoulder;
Servo servoElbow;
Servo servoGripper;

void setup() {
  servoBase.attach(3);
  servoShoulder.attach(5);
  servoElbow.attach(6);
  servoGripper.attach(9);

  // Posisi awal
  servoBase.write(90);
  servoShoulder.write(90);
  servoElbow.write(90);
  servoGripper.write(40);
  delay(1500);
}

void loop() {
  // 1. Posisi mendekati objek
  servoBase.write(45);
  servoShoulder.write(125);
  servoElbow.write(65);
  servoGripper.write(40);
  delay(1800);

  // 2. Tutup gripper
  servoGripper.write(135);
  delay(1000);

  // 3. Angkat objek
  servoShoulder.write(85);
  servoElbow.write(100);
  delay(1800);

  // 4. Putar ke lokasi tujuan
  servoBase.write(140);
  delay(1800);

  // 5. Turunkan lengan
  servoShoulder.write(120);
  servoElbow.write(70);
  delay(1800);

  // 6. Lepaskan objek
  servoGripper.write(40);
  delay(1200);

  // 7. Kembali ke posisi awal
  servoBase.write(90);
  servoShoulder.write(90);
  servoElbow.write(90);
  servoGripper.write(40);
  delay(2000);
}
