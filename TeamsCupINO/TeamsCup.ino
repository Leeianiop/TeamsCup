#include <SPI.h>
#include <SD.h>
#include <Audio.h>

#define SD_SCK   1  
#define SD_MISO  2  
#define SD_MOSI  3   
#define SD_CS    4   

#define I2S_BCLK 7   
#define I2S_LRC  8  
#define I2S_DOUT 9   
#define AMP_SD   6    

#define SOUND_FILE "/hifa.mp3"
#define VOLUME     12          
#define SD_SPEED   4000000    
Audio audio;
bool finished = false;

void setup() {
  pinMode(AMP_SD, OUTPUT);
  digitalWrite(AMP_SD, LOW);

  SPI.begin(SD_SCK, SD_MISO, SD_MOSI, SD_CS);
  if (!SD.begin(SD_CS, SPI, SD_SPEED)) {
    while (true) delay(1000);
  }

  if (!SD.exists(SOUND_FILE)) {
    while (true) delay(1000);
  }

  audio.setPinout(I2S_BCLK, I2S_LRC, I2S_DOUT);
  audio.setVolume(VOLUME);

  digitalWrite(AMP_SD, HIGH); 
  delay(20);
  audio.connecttoFS(SD, SOUND_FILE);
}

void loop() {
  audio.loop();               

  if (!finished && !audio.isRunning()) {
    finished = true;
    digitalWrite(AMP_SD, LOW);
  }
}

void audio_eof_mp3(const char *info) {
  digitalWrite(AMP_SD, LOW);
  finished = true;
}
