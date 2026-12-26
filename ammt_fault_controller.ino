// AMMT Final Project - Fault Board Controller
// Keenan Habeeb
// Arduino Mega-class board controlling 32 fault relays from a Mitsubishi GOT HMI
// Communication: Modbus RTU over RS485, 9600 baud, 8E1, slave ID 1
// Original logic preserved; formatting cleaned for readability.

#include <ModbusRtu.h>
#include <ModbusMaster.h>
#include <modbusSlave.h>
#include <modbus.h>
#include <modbusDevice.h>
#include <modbusRegBank.h>

modbusDevice regBank;
modbusSlave slave;

#define fault1 22
#define fault2 23
#define fault3 24
#define fault4 25
#define fault5 26
#define fault6 27
#define fault7 28
#define fault8 29
#define fault9 30
#define fault10 31
#define fault11 32
#define fault12 33
#define fault13 34
#define fault14 35
#define fault15 36
#define fault16 37
#define fault17 38
#define fault18 39
#define fault19 40
#define fault20 41
#define fault21 42
#define fault22 43
#define fault23 44
#define fault24 45
#define fault25 46
#define fault26 47
#define fault27 48
#define fault28 49
#define fault29 50
#define fault30 51
#define fault31 52
#define fault32 53

#define RS485TxEnablePin 2
#define RS485Baud 9600
#define RS485Format SERIAL_8E1

void setup() {
  regBank.setId(1);

  regBank.add(1);
  regBank.add(2);
  regBank.add(3);
  regBank.add(4);
  regBank.add(5);
  regBank.add(6);
  regBank.add(7);
  regBank.add(8);
  regBank.add(9);
  regBank.add(10);
  regBank.add(11);
  regBank.add(12);
  regBank.add(13);
  regBank.add(14);
  regBank.add(15);
  regBank.add(16);
  regBank.add(17);
  regBank.add(18);
  regBank.add(19);
  regBank.add(20);
  regBank.add(21);
  regBank.add(22);
  regBank.add(23);
  regBank.add(24);
  regBank.add(25);
  regBank.add(26);
  regBank.add(27);
  regBank.add(28);
  regBank.add(29);
  regBank.add(30);
  regBank.add(31);
  regBank.add(32);
  regBank.add(33);
  regBank.add(34);
  regBank.add(35);

  slave._device = &regBank;
  slave.setBaud(&Serial, RS485Baud, RS485Format, RS485TxEnablePin);

  pinMode(22, OUTPUT);
  pinMode(23, OUTPUT);
  pinMode(24, OUTPUT);
  pinMode(25, OUTPUT);
  pinMode(26, OUTPUT);
  pinMode(27, OUTPUT);
  pinMode(28, OUTPUT);
  pinMode(29, OUTPUT);
  pinMode(30, OUTPUT);
  pinMode(31, OUTPUT);
  pinMode(32, OUTPUT);
  pinMode(33, OUTPUT);
  pinMode(34, OUTPUT);
  pinMode(35, OUTPUT);
  pinMode(36, OUTPUT);
  pinMode(37, OUTPUT);
  pinMode(38, OUTPUT);
  pinMode(39, OUTPUT);
  pinMode(40, OUTPUT);
  pinMode(41, OUTPUT);
  pinMode(42, OUTPUT);
  pinMode(43, OUTPUT);
  pinMode(44, OUTPUT);
  pinMode(45, OUTPUT);
  pinMode(46, OUTPUT);
  pinMode(47, OUTPUT);
  pinMode(48, OUTPUT);
  pinMode(49, OUTPUT);
  pinMode(50, OUTPUT);
  pinMode(51, OUTPUT);
  pinMode(52, OUTPUT);
  pinMode(53, OUTPUT);
}

void loop() {
  int Faultstatus1 = regBank.get(1);
  if (Faultstatus1 <= 0 && digitalRead(fault1) == HIGH) digitalWrite(fault1, LOW);
  if (Faultstatus1 >= 1 && digitalRead(fault1) == LOW) digitalWrite(fault1, HIGH);

  int Faultstatus2 = regBank.get(2);
  if (Faultstatus2 <= 0 && digitalRead(fault2) == HIGH) digitalWrite(fault2, LOW);
  if (Faultstatus2 >= 1 && digitalRead(fault2) == LOW) digitalWrite(fault2, HIGH);

  int Faultstatus3 = regBank.get(3);
  if (Faultstatus3 <= 0 && digitalRead(fault3) == HIGH) digitalWrite(fault3, LOW);
  if (Faultstatus3 >= 1 && digitalRead(fault3) == LOW) digitalWrite(fault3, HIGH);

  int Faultstatus4 = regBank.get(4);
  if (Faultstatus4 <= 0 && digitalRead(fault4) == HIGH) digitalWrite(fault4, LOW);
  if (Faultstatus4 >= 1 && digitalRead(fault4) == LOW) digitalWrite(fault4, HIGH);

  int Faultstatus5 = regBank.get(5);
  if (Faultstatus5 <= 0 && digitalRead(fault5) == HIGH) digitalWrite(fault5, LOW);
  if (Faultstatus5 >= 1 && digitalRead(fault5) == LOW) digitalWrite(fault5, HIGH);

  int Faultstatus6 = regBank.get(6);
  if (Faultstatus6 <= 0 && digitalRead(fault6) == HIGH) digitalWrite(fault6, LOW);
  if (Faultstatus6 >= 1 && digitalRead(fault6) == LOW) digitalWrite(fault6, HIGH);

  int Faultstatus7 = regBank.get(7);
  if (Faultstatus7 <= 0 && digitalRead(fault7) == HIGH) digitalWrite(fault7, LOW);
  if (Faultstatus7 >= 1 && digitalRead(fault7) == LOW) digitalWrite(fault7, HIGH);

  int Faultstatus8 = regBank.get(8);
  if (Faultstatus8 <= 0 && digitalRead(fault8) == HIGH) digitalWrite(fault8, LOW);
  if (Faultstatus8 >= 1 && digitalRead(fault8) == LOW) digitalWrite(fault8, HIGH);

  int Faultstatus9 = regBank.get(9);
  if (Faultstatus9 <= 0 && digitalRead(fault9) == HIGH) digitalWrite(fault9, LOW);
  if (Faultstatus9 >= 1 && digitalRead(fault9) == LOW) digitalWrite(fault9, HIGH);

  int Faultstatus10 = regBank.get(10);
  if (Faultstatus10 <= 0 && digitalRead(fault10) == HIGH) digitalWrite(fault10, LOW);
  if (Faultstatus10 >= 1 && digitalRead(fault10) == LOW) digitalWrite(fault10, HIGH);

  int Faultstatus11 = regBank.get(11);
  if (Faultstatus11 <= 0 && digitalRead(fault11) == HIGH) digitalWrite(fault11, LOW);
  if (Faultstatus11 >= 1 && digitalRead(fault11) == LOW) digitalWrite(fault11, HIGH);

  int Faultstatus12 = regBank.get(12);
  if (Faultstatus12 <= 0 && digitalRead(fault12) == HIGH) digitalWrite(fault12, LOW);
  if (Faultstatus12 >= 1 && digitalRead(fault12) == LOW) digitalWrite(fault12, HIGH);

  int Faultstatus13 = regBank.get(13);
  if (Faultstatus13 <= 0 && digitalRead(fault13) == HIGH) digitalWrite(fault13, LOW);
  if (Faultstatus13 >= 1 && digitalRead(fault13) == LOW) digitalWrite(fault13, HIGH);

  int Faultstatus14 = regBank.get(14);
  if (Faultstatus14 <= 0 && digitalRead(fault14) == HIGH) digitalWrite(fault14, LOW);
  if (Faultstatus14 >= 1 && digitalRead(fault14) == LOW) digitalWrite(fault14, HIGH);

  int Faultstatus15 = regBank.get(15);
  if (Faultstatus15 <= 0 && digitalRead(fault15) == HIGH) digitalWrite(fault15, LOW);
  if (Faultstatus15 >= 1 && digitalRead(fault15) == LOW) digitalWrite(fault15, HIGH);

  int Faultstatus16 = regBank.get(16);
  if (Faultstatus16 <= 0 && digitalRead(fault16) == HIGH) digitalWrite(fault16, LOW);
  if (Faultstatus16 >= 1 && digitalRead(fault16) == LOW) digitalWrite(fault16, HIGH);

  int Faultstatus17 = regBank.get(17);
  if (Faultstatus17 <= 0 && digitalRead(fault17) == HIGH) digitalWrite(fault17, LOW);
  if (Faultstatus17 >= 1 && digitalRead(fault17) == LOW) digitalWrite(fault17, HIGH);

  int Faultstatus18 = regBank.get(18);
  if (Faultstatus18 <= 0 && digitalRead(fault18) == HIGH) digitalWrite(fault18, LOW);
  if (Faultstatus18 >= 1 && digitalRead(fault18) == LOW) digitalWrite(fault18, HIGH);

  int Faultstatus19 = regBank.get(19);
  if (Faultstatus19 <= 0 && digitalRead(fault19) == HIGH) digitalWrite(fault19, LOW);
  if (Faultstatus19 >= 1 && digitalRead(fault19) == LOW) digitalWrite(fault19, HIGH);

  int Faultstatus20 = regBank.get(20);
  if (Faultstatus20 <= 0 && digitalRead(fault20) == HIGH) digitalWrite(fault20, LOW);
  if (Faultstatus20 >= 1 && digitalRead(fault20) == LOW) digitalWrite(fault20, HIGH);

  int Faultstatus21 = regBank.get(21);
  if (Faultstatus21 <= 0 && digitalRead(fault21) == HIGH) digitalWrite(fault21, LOW);
  if (Faultstatus21 >= 1 && digitalRead(fault21) == LOW) digitalWrite(fault21, HIGH);

  int Faultstatus22 = regBank.get(22);
  if (Faultstatus22 <= 0 && digitalRead(fault22) == HIGH) digitalWrite(fault22, LOW);
  if (Faultstatus22 >= 1 && digitalRead(fault22) == LOW) digitalWrite(fault22, HIGH);

  int Faultstatus23 = regBank.get(23);
  if (Faultstatus23 <= 0 && digitalRead(fault23) == HIGH) digitalWrite(fault23, LOW);
  if (Faultstatus23 >= 1 && digitalRead(fault23) == LOW) digitalWrite(fault23, HIGH);

  int Faultstatus24 = regBank.get(24);
  if (Faultstatus24 <= 0 && digitalRead(fault24) == HIGH) digitalWrite(fault24, LOW);
  if (Faultstatus24 >= 1 && digitalRead(fault24) == LOW) digitalWrite(fault24, HIGH);

  int Faultstatus25 = regBank.get(25);
  if (Faultstatus25 <= 0 && digitalRead(fault25) == HIGH) digitalWrite(fault25, LOW);
  if (Faultstatus25 >= 1 && digitalRead(fault25) == LOW) digitalWrite(fault25, HIGH);

  int Faultstatus26 = regBank.get(26);
  if (Faultstatus26 <= 0 && digitalRead(fault26) == HIGH) digitalWrite(fault26, LOW);
  if (Faultstatus26 >= 1 && digitalRead(fault26) == LOW) digitalWrite(fault26, HIGH);

  int Faultstatus27 = regBank.get(27);
  if (Faultstatus27 <= 0 && digitalRead(fault27) == HIGH) digitalWrite(fault27, LOW);
  if (Faultstatus27 >= 1 && digitalRead(fault27) == LOW) digitalWrite(fault27, HIGH);

  int Faultstatus28 = regBank.get(28);
  if (Faultstatus28 <= 0 && digitalRead(fault28) == HIGH) digitalWrite(fault28, LOW);
  if (Faultstatus28 >= 1 && digitalRead(fault28) == LOW) digitalWrite(fault28, HIGH);

  int Faultstatus29 = regBank.get(29);
  if (Faultstatus29 <= 0 && digitalRead(fault29) == HIGH) digitalWrite(fault29, LOW);
  if (Faultstatus29 >= 1 && digitalRead(fault29) == LOW) digitalWrite(fault29, HIGH);

  int Faultstatus30 = regBank.get(30);
  if (Faultstatus30 <= 0 && digitalRead(fault30) == HIGH) digitalWrite(fault30, LOW);
  if (Faultstatus30 >= 1 && digitalRead(fault30) == LOW) digitalWrite(fault30, HIGH);

  int Faultstatus31 = regBank.get(31);
  if (Faultstatus31 <= 0 && digitalRead(fault31) == HIGH) digitalWrite(fault31, LOW);
  if (Faultstatus31 >= 1 && digitalRead(fault31) == LOW) digitalWrite(fault31, HIGH);

  int Faultstatus32 = regBank.get(32);
  if (Faultstatus32 <= 0 && digitalRead(fault32) == HIGH) digitalWrite(fault32, LOW);
  if (Faultstatus32 >= 1 && digitalRead(fault32) == LOW) digitalWrite(fault32, HIGH);

  slave.run();
}
