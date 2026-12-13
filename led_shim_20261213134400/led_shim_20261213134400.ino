int ledPin = 3; // Подключаем светодиод к ШИМ-порту ~3 (через резистор 220 Ом)

void setup() {
  pinMode(ledPin, OUTPUT); // Настраиваем 3-й порт как выход
}

void loop() {
  analogWrite(ledPin, 0);   // Выключен (0)
  delay(500);               // Ждем 0.5 секунды
  
  analogWrite(ledPin, 85);  // Низкая яркость
  delay(500);
  
  analogWrite(ledPin, 170); // Средняя яркость
  delay(500);
  
  analogWrite(ledPin, 255); // Максимальная яркость (255)
  delay(500);
}

