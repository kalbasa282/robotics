// Лаборатория электроники и программирования
// Эксперимент 13
// Вывод показаний потенциометров в Ом 
// в монитор последовательного порта
//

// пины подключения средних выводов потенциометров
int pinPot1=A0;
int pinPot2=A1;
// переменная для сохранения значения потенциометра
int val1, val2;
float val1Om, val2Om;

void setup() {
   // запуск последовательного порта
   Serial.begin(9600);   
}
void loop() {
  // считать значение с аналоговых портов
  val1=analogRead(pinPot1);
  val2=analogRead(pinPot2);
  // переводим в Ом
  val1Om=2200.00*val1/1023;
  val2Om=10000.00*val2/1023;
  // вывести последовательный порт
  Serial.print("R1=");
  Serial.print(val1Om);
  Serial.print(" Om");
  Serial.print("   R2=");
  Serial.print(val2Om);
  Serial.println(" Om");
  delay(500);
}

