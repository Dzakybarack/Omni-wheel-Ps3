#include <Ps3Controller.h>

// motor1
const int AIN1 = 14;    // Roda kanan depan mundur
const int AIN2 = 27;    // Roda kanan depan maju
const int AIN3 = 26;    // Roda kiri depan mundur
const int AIN4 = 25;    // Roda kiri depan maju

// motor2
const int BIN1 = 2;     // Roda kiri belakang mundur
const int BIN2 = 4;     // Roda kiri belakang maju
const int BIN3 = 16;    // Roda kanan belakang mundur
const int BIN4 = 17;    // Roda kanan belakang maju

// Konfigurasi PWM ESP32
const int freq = 5000;   // frekuensi PWM
const int resolution = 8; // 8-bit → duty 0-255

// Channel PWM unik untuk tiap pin
const int pwmChannelA1 = 0;   // Roda Depan Kanan Mundur
const int pwmChannelA2 = 1;   // Roda Depan Kanan Maju
const int pwmChannelA3 = 2;   // Roda Depan Kiri Mundur
const int pwmChannelA4 = 3;   // Roda Depan Kiri Maju
const int pwmChannelB1 = 4;   // Roda Belakang Kiri Mundur
const int pwmChannelB2 = 5;   // Roda Belakang Kiri Maju
const int pwmChannelB3 = 6;   // Roda Belakang Kanan Mundur
const int pwmChannelB4 = 7;   // Roda Belakang Kanan Maju

// Berhenti
void berhenti() {
  ledcWrite(pwmChannelA1, 0);
  ledcWrite(pwmChannelA2, 0);
  ledcWrite(pwmChannelA3, 0);
  ledcWrite(pwmChannelA4, 0);
  ledcWrite(pwmChannelB1, 0);
  ledcWrite(pwmChannelB2, 0);
  ledcWrite(pwmChannelB3, 0);
  ledcWrite(pwmChannelB4, 0);
}

// Maju
void maju(int speed) {
  ledcWrite(pwmChannelA1, 0); ledcWrite(pwmChannelA2, speed);
  ledcWrite(pwmChannelA3, 0); ledcWrite(pwmChannelA4, speed);

  ledcWrite(pwmChannelB1, 0); ledcWrite(pwmChannelB2, speed);
  ledcWrite(pwmChannelB3, 0); ledcWrite(pwmChannelB4, speed);

  Serial.printf("MAJU | Speed: %d | PWM duty: %d\n", speed, speed);
}

// Mundur
void mundur(int speed) {
  ledcWrite(pwmChannelA1, speed); ledcWrite(pwmChannelA2, 0);
  ledcWrite(pwmChannelA3, speed); ledcWrite(pwmChannelA4, 0);

  ledcWrite(pwmChannelB1, speed); ledcWrite(pwmChannelB2, 0);
  ledcWrite(pwmChannelB3, speed); ledcWrite(pwmChannelB4, 0);

  Serial.printf("MUNDUR | Speed: %d | PWM duty: %d\n", speed, speed);
}

// Kiri
void kiri(int speed) {
  ledcWrite(pwmChannelA1, 0); ledcWrite(pwmChannelA2, speed);
  ledcWrite(pwmChannelA3, speed); ledcWrite(pwmChannelA4, 0);

  ledcWrite(pwmChannelB1, 0); ledcWrite(pwmChannelB2, speed);
  ledcWrite(pwmChannelB3, speed); ledcWrite(pwmChannelB4, 0);

  Serial.printf("KIRI | Speed: %d | PWM duty: %d\n", speed, speed);
}

// Kanan 
void kanan(int speed) {
  ledcWrite(pwmChannelA1, speed); ledcWrite(pwmChannelA2, 0);
  ledcWrite(pwmChannelA3, 0);     ledcWrite(pwmChannelA4, speed);

  ledcWrite(pwmChannelB1, speed); ledcWrite(pwmChannelB2, 0);
  ledcWrite(pwmChannelB3, 0);     ledcWrite(pwmChannelB4, speed);

  Serial.printf("KANAN | Speed: %d | PWM duty: %d\n", speed, speed);
}

// ===== Gerak Serong =====
// Serong Kiri Depan
void SerongKiriDepan(int speed) {
  ledcWrite(pwmChannelA1, 0);     ledcWrite(pwmChannelA2, speed);
  ledcWrite(pwmChannelA3, 0);     ledcWrite(pwmChannelA4, 0);

  ledcWrite(pwmChannelB1, 0);     ledcWrite(pwmChannelB2, speed);
  ledcWrite(pwmChannelB3, 0);     ledcWrite(pwmChannelB4, 0);

  Serial.printf("SERONG KIRI DEPAN | Speed: %d\n", speed);
}

// Serong Kanan Depan
void SerongKananDepan(int speed) {
  ledcWrite(pwmChannelA1, 0);     ledcWrite(pwmChannelA2, 0);
  ledcWrite(pwmChannelA3, 0);     ledcWrite(pwmChannelA4, speed);

  ledcWrite(pwmChannelB1, 0);     ledcWrite(pwmChannelB2, 0);
  ledcWrite(pwmChannelB3, 0);     ledcWrite(pwmChannelB4, speed);

  Serial.printf("SERONG KANAN DEPAN | Speed: %d\n", speed);
}

// Serong Kiri Belakang
void SerongKiriBelakang(int speed) {
  ledcWrite(pwmChannelA1, 0); 
  ledcWrite(pwmChannelA2, 0);
  
  ledcWrite(pwmChannelA3, speed); 
  ledcWrite(pwmChannelA4, 0);

  ledcWrite(pwmChannelB1, 0);     
  ledcWrite(pwmChannelB2, 0);
  
  ledcWrite(pwmChannelB3, speed); 
  ledcWrite(pwmChannelB4, 0);

  Serial.printf("SERONG KIRI BELAKANG | Speed: %d\n", speed);
}

// Serong Kanan Belakang
void SerongKananBelakang(int speed) {
  ledcWrite(pwmChannelA1, speed);     
  ledcWrite(pwmChannelA2, 0);
  
  ledcWrite(pwmChannelA3, 0); 
  ledcWrite(pwmChannelA4, 0);

  ledcWrite(pwmChannelB1, speed); 
  ledcWrite(pwmChannelB2, 0);

  ledcWrite(pwmChannelB3, 0);     
  ledcWrite(pwmChannelB4, 0);

  Serial.printf("SERONG KANAN BELAKANG | Speed: %d\n", speed);
}

// Putar Kanan
void putarKanan(int speed) {
  // Depan kanan mati
  ledcWrite(pwmChannelA1, 0);
  ledcWrite(pwmChannelA2, 0);

  // Depan kiri mundur
  ledcWrite(pwmChannelA3, speed);
  ledcWrite(pwmChannelA4, 0);

  // Belakang kiri maju
  ledcWrite(pwmChannelB1, 0);
  ledcWrite(pwmChannelB2, speed);

  // Belakang kanan maju
  ledcWrite(pwmChannelB3, 0);
  ledcWrite(pwmChannelB4, speed);

  Serial.printf("PUTAR KANAN | Speed: %d | PWM duty: %d\n", speed, speed);
}

// Putar Kiri
void putarKiri(int speed) {
  // Belakang kiri maju
  ledcWrite(pwmChannelA3, 0);
  ledcWrite(pwmChannelA4, speed);

  // Depan kanan maju
  ledcWrite(pwmChannelA1, 0);
  ledcWrite(pwmChannelA2, speed);

  // Belakang kiri mundur
  ledcWrite(pwmChannelB1, speed);
  ledcWrite(pwmChannelB2, 0);

  // Depan kanan mati 
  ledcWrite(pwmChannelB3, 0);
  ledcWrite(pwmChannelB4, 0);

  Serial.printf("PUTAR KIRI | Speed: %d | PWM duty: %d\n", speed, speed);
}

// ===== Handler Joystick =====
void notify() {
  int lx = Ps3.data.analog.stick.lx; // -128 (kiri) .. +127 (kanan)
  int ly = Ps3.data.analog.stick.ly; // -128 (atas) .. +127 (bawah)

  int speedX = map(abs(lx), 0, 128, 0, 255);
  int speedY = map(abs(ly), 0, 128, 0, 255);
  int speed = max(speedX, speedY); // ambil yang terbesar untuk serong

  if (ly < -30 && lx < -30) {          // serong kiri depan
    SerongKiriDepan(speed);
  } else if (ly < -30 && lx > 30) {    // serong kanan depan
    SerongKananDepan(speed);
  } else if (ly > 30 && lx < -30) {    // serong kiri belakang
    SerongKiriBelakang(speed);
  } else if (ly > 30 && lx > 30) {     // serong kanan belakang
    SerongKananBelakang(speed);
  } else if (ly < -30) {               // maju
    maju(speedY);
  } else if (ly > 30) {                // mundur
    mundur(speedY);
  } else if (lx < -30) {               // kiri
    kiri(speedX);
  } else if (lx > 30) {                // kanan
    kanan(speedX);
  } else if (Ps3.data.button.right) {  // Tombol kanan → putar kanan
    putarKanan(200);
  } else if (Ps3.data.button.left) {   // Tombol kiri → putar kiri
    putarKiri(200);
  } else {
    berhenti();
    Serial.println("STOP | Speed: 0 | PWM duty: 0");
  }

  // debug joystick
  Serial.printf("LX: %d | LY: %d\n", lx, ly);
}

void setup() {
  Serial.begin(115200);

  // setup PWM channel
  ledcSetup(pwmChannelA1, freq, resolution); ledcAttachPin(AIN1, pwmChannelA1);
  ledcSetup(pwmChannelA2, freq, resolution); ledcAttachPin(AIN2, pwmChannelA2);
  ledcSetup(pwmChannelA3, freq, resolution); ledcAttachPin(AIN3, pwmChannelA3);
  ledcSetup(pwmChannelA4, freq, resolution); ledcAttachPin(AIN4, pwmChannelA4);

  ledcSetup(pwmChannelB1, freq, resolution); ledcAttachPin(BIN1, pwmChannelB1);
  ledcSetup(pwmChannelB2, freq, resolution); ledcAttachPin(BIN2, pwmChannelB2);
  ledcSetup(pwmChannelB3, freq, resolution); ledcAttachPin(BIN3, pwmChannelB3);
  ledcSetup(pwmChannelB4, freq, resolution); ledcAttachPin(BIN4, pwmChannelB4);

  berhenti();

  Ps3.attach(notify);
  Ps3.begin("a0:b1:65:36:eb:66");  // IP Controller Stick PS3
  Serial.println("Menunggu koneksi PS3...");
}

void loop() {
  if (!Ps3.isConnected()) return;
}
