#define BUZZER_PIN 3

#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_CS5 554
#define NOTE_D5  587
#define NOTE_DS5 622
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_FS5 740
#define NOTE_G5  784
#define NOTE_GS5 831
#define NOTE_A5  880
#define NOTE_AS4 466
#define NOTE_AS5 932
#define NOTE_B5  988
#define NOTE_C6  1047
#define NOTE_CS6 1109
#define NOTE_D6  1175
#define REST     0

int tempo = 144;

int melody[] = {
  REST, 2, NOTE_B4, 4,
  NOTE_E5, -4, NOTE_G5, 8, NOTE_FS5, 4,
  NOTE_E5, 2, NOTE_B5, 4,
  NOTE_A5, -2,
  NOTE_FS5, -2,

  NOTE_E5, -4, NOTE_G5, 8, NOTE_FS5, 4,
  NOTE_DS5, 2, NOTE_F5, 4,
  NOTE_B4, -2,
  NOTE_B4, 4,

  NOTE_E5, -4, NOTE_G5, 8, NOTE_FS5, 4,
  NOTE_E5, 2, NOTE_B5, 4,
  NOTE_D6, 2, NOTE_CS6, 4,
  NOTE_C6, 2, NOTE_GS5, 4,

  NOTE_C6, -4, NOTE_B5, 8, NOTE_AS5, 4,
  NOTE_AS4, 2, NOTE_G5, 4,
  NOTE_E5, -2
};

int notes = sizeof(melody) / sizeof(melody[0]) / 2;
int wholenote = (60000 * 4) / tempo;

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  for (int i = 0; i < notes * 2; i += 2) {
    int divider = melody[i + 1];
    int noteDuration = 0;

    if (divider > 0) {
      noteDuration = wholenote / divider;
    } else {
      noteDuration = (wholenote / abs(divider)) * 1.5;
    }

    if (melody[i] != REST) {
      tone(BUZZER_PIN, melody[i], noteDuration * 0.9);
    }

    delay(noteDuration);
    noTone(BUZZER_PIN);
  }

  delay(1500);
}
