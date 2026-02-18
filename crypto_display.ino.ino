#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define BOTAO 2

LiquidCrystal_I2C lcd(0x27, 16, 2);

int modo = 0; // 0=BTC, 1=ETH, 2=USD
bool ultimoEstado = HIGH;

String btc = "";
String eth = "";
String usd = "";

int ultimoModo = -1;

void setup() {
  pinMode(BOTAO, INPUT_PULLUP);
  lcd.init();
  lcd.backlight();
  Serial.begin(9600);
}

void loop() {

  // leitura do botão
  bool estadoAtual = digitalRead(BOTAO);

  if (ultimoEstado == HIGH && estadoAtual == LOW) {
    modo++;
    if (modo > 2) modo = 0;
    delay(250);
  }

  ultimoEstado = estadoAtual;

  // recebe dados do Python
  if (Serial.available()) {
    btc = Serial.readStringUntil('\n');
    eth = Serial.readStringUntil('\n');
    usd = Serial.readStringUntil('\n');
  }

  // só atualiza o cabeçalho se o modo mudar
  if (modo != ultimoModo) {
    lcd.clear();

    if (modo == 0) {
      lcd.setCursor(0, 0);
      lcd.print("BTC:");
    }
    if (modo == 1) {
      lcd.setCursor(0, 0);
      lcd.print("ETH:");
    }
    if (modo == 2) {
      lcd.setCursor(0, 0);
      lcd.print("USD:");
    }

    ultimoModo = modo;
  }

  // atualiza só o valor
  lcd.setCursor(0, 1);

  if (modo == 0) lcd.print(btc + "   ");
  if (modo == 1) lcd.print(eth + "   ");
  if (modo == 2) lcd.print(usd + "   ");

  delay(200);
}
