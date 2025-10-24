#include <Servo.h>
#include <LiquidCrystal_I2C.h>
int ledr = 4;
int ledg = 3;
int ledb = 2;
int sala = 5;
int cocina = 6;
int comedor = 7;
int bano = 8;
int cuarto = 9;

int IN2 = 10;
int ENA = 11;

int angulo = 0;
bool puertaAbierta = false;

bool ls = false;
bool lc = false;
bool lcdor = false;
bool lb = false;
bool lcu = false;
bool ven = false;
bool lr = false;
bool lg = false;
bool lbs = false;

Servo miServo;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup()
{
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Bienvenido!");

  lcd.setCursor(0, 1);
  lcd.print(":)");

  pinMode(IN2, OUTPUT);
  pinMode(ENA, OUTPUT);

  pinMode(ledr, OUTPUT);
  pinMode(ledg, OUTPUT);
  pinMode(ledb, OUTPUT);
  pinMode(cocina, OUTPUT);
  pinMode(bano, OUTPUT);
  pinMode(comedor, OUTPUT);
  pinMode(cuarto, OUTPUT);
  pinMode(sala, OUTPUT);

  miServo.attach(12);
  Serial.begin(9600);
}

void loop()
{

  // lectura desde el puerto serie
  if (Serial.available() > 0)
  {
    char valor = Serial.read();
    if (valor == 'r')
    {
      if (!lr)
      {
        digitalWrite(ledr, HIGH);
        digitalWrite(ledg, LOW);
        digitalWrite(ledb, LOW);
        lr = true;
        Serial.println("LED rojo ENCENDIDO");
      }
      else if (lr)
      {
        digitalWrite(ledr, LOW);
        digitalWrite(ledg, LOW);
        digitalWrite(ledb, LOW);
        lr = false;
        Serial.println("LED rojo APAGADO");
      }
    }
    else if (valor == 'a')
    {
      apagarT();

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("LEDs: OFF");
      lcd.setCursor(0, 1);
      lcd.print("VENT: OFF");
      Serial.println("Todo APAGADO");
    }
    else if (valor == 'R')
    {
      apagarT();

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Modo: RELAX");
      lcd.setCursor(0, 1);
      lcd.print("LEDs:OFF VENT:OFF");
      Serial.println("Todo APAGADO");
    }
    else if (valor == 'E')
    {
      encenderT();

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Encender Todo");
      lcd.setCursor(0, 1);
      lcd.print("LEDs:ON VENT:ON");
      Serial.println("Todo ENCENDIDO");
    }
    else if (valor == 'N')
    {
      apagarT();

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Modo: NOCHE");
      lcd.setCursor(0, 1);
      lcd.print("LEDs:OFF VENT:OFF");
      Serial.println("Todo APAGADO");
    }
    else if (valor == 'g')
    {
      if (!lg)
      {
        digitalWrite(ledr, LOW);
        digitalWrite(ledg, HIGH);
        digitalWrite(ledb, LOW);
        lg = true;
        Serial.println("LED rojo ENCENDIDO");
      }
      else if (lg)
      {
        digitalWrite(ledr, LOW);
        digitalWrite(ledg, LOW);
        digitalWrite(ledb, LOW);
        lg = false;
        Serial.println("LED rojo APAGADO");
      }
    }
    else if (valor == 'b')
    {
      if (!lbs)
      {
        digitalWrite(ledr, LOW);
        digitalWrite(ledg, LOW);
        digitalWrite(ledb, HIGH);
        lbs = true;
        Serial.println("LED rojo ENCENDIDO");
      }
      else if (lbs)
      {
        digitalWrite(ledr, LOW);
        digitalWrite(ledg, LOW);
        digitalWrite(ledb, LOW);
        lbs = false;
        Serial.println("LED rojo APAGADO");
      }
    }
    else if (valor == 'p')
    {
      if (!puertaAbierta)
      {
        abrirPuerta();
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Puerta:");
        lcd.setCursor(0, 1);
        lcd.print("Abierta");
      }
      else if (puertaAbierta)
      {
        cerrarPuerta();
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Puerta:");
        lcd.setCursor(0, 1);
        lcd.print("Cerrada");
      }
    }
    else if (valor == 's')
    {
      if (!ls)
      {
        digitalWrite(sala, HIGH);
        ls = true;
        Serial.println("Sala Encendido");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Sala:");
        lcd.setCursor(0, 1);
        lcd.print("Encendido");
      }
      else if (ls)
      {
        digitalWrite(sala, LOW);
        ls = false;
        Serial.println("Sala Apagado");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Sala:");
        lcd.setCursor(0, 1);
        lcd.print("Apagado");
      }
    }
    else if (valor == 'c')
    {
      if (!lc)
      {
        digitalWrite(cocina, HIGH);
        lc = true;
        Serial.println("Cocina Encendido");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cocina:");
        lcd.setCursor(0, 1);
        lcd.print("Encendido");
      }
      else if (lc)
      {
        digitalWrite(cocina, LOW);
        lc = false;
        Serial.println("Cocina Apagado");
        lcu = false;
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cocina:");
        lcd.setCursor(0, 1);
        lcd.print("Apagado");
      }
    }
    else if (valor == 'o')
    {
      if (!lcdor)
      {
        digitalWrite(comedor, HIGH);
        lcdor = true;
        Serial.println("Comedor Encendido");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Comedor:");
        lcd.setCursor(0, 1);
        lcd.print("Encendido");
      }
      else if (lcdor)
      {
        digitalWrite(comedor, LOW);
        lcdor = false;
        Serial.println("Comedor Apagado");
        lcu = false;
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Comedor:");
        lcd.setCursor(0, 1);
        lcd.print("Apagado");
      }
    }
    else if (valor == 'n')
    {
      if (!lb)
      {
        digitalWrite(bano, HIGH);
        lb = true;
        Serial.println("Toilet Encendido");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Toilet:");
        lcd.setCursor(0, 1);
        lcd.print("Encendido");
      }
      else if (lb)
      {
        digitalWrite(bano, LOW);
        lb = false;
        Serial.println("Toilet Apagado");
        lcu = false;
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Toilet:");
        lcd.setCursor(0, 1);
        lcd.print("Apagado");
      }
    }
    else if (valor == 'u')
    {
      if (!lcu)
      {
        digitalWrite(cuarto, HIGH);
        lcu = true;
        Serial.println("Cuarto Encendido");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cuarto:");
        lcd.setCursor(0, 1);
        lcd.print("Encendido");
      }
      else if (lcu)
      {
        digitalWrite(cuarto, LOW);
        lcu = false;
        Serial.println("Cuarto Apagado");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Cuarto:");
        lcd.setCursor(0, 1);
        lcd.print("Apagado");
      }
    }
    else if (valor == 'v')
    {
      if (!ven)
      {
        adelante(100);
        ven = true;
        Serial.println("Ventilador Encendido");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Ventilador:");
        lcd.setCursor(0, 1);
        lcd.print("Encendido");
      }
      else if (ven)
      {
        detener();
        ven = false;
        Serial.println("Ventilador Apagado");
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("ventilador:");
        lcd.setCursor(0, 1);
        lcd.print("Apagado");
      }
    }

    else if (valor == 'f')
    {

      apagarL();
      digitalWrite(ledg, HIGH);

      adelante(100);
      alternarLed();
      detener();
    }

    if (ven || ls || lc || lcu || lcdor || lb || lg)
    {
      digitalWrite(ledg, HIGH);
    }
    else if (!ven && !ls && !lc && !lcu && !lcdor && !lb && !lg)
    {
      digitalWrite(ledg, LOW);
    }
  }
}

void abrirPuerta()
{
  Serial.println("Abriendo puerta...");
  miServo.write(0);  // gira en dirección de abrir
  delay(100);        // ajustar según tiempo necesario para abrir
  miServo.write(90); // detener
  puertaAbierta = true;
}
void alternarLed()
{
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ModoFiesta");
  lcd.setCursor(0, 1);
  lcd.print("LEDs:Alt Vent:ON");
  Serial.println("LED alternando, ventilador:ON");
  digitalWrite(sala, HIGH);
  delay(1000);
  digitalWrite(cocina, HIGH);
  delay(1000);
  digitalWrite(comedor, HIGH);
  delay(1000);
  digitalWrite(bano, HIGH);
  delay(1000);
  digitalWrite(cuarto, HIGH);
  delay(1000);
  digitalWrite(sala, LOW);
  delay(1000);
  digitalWrite(cocina, LOW);
  delay(1000);
  digitalWrite(comedor, LOW);
  delay(1000);
  digitalWrite(bano, LOW);
  delay(1000);
  digitalWrite(cuarto, LOW);
}
void encenderT()
{
  digitalWrite(sala, HIGH);
  digitalWrite(cocina, HIGH);
  digitalWrite(comedor, HIGH);
  digitalWrite(bano, HIGH);
  digitalWrite(cuarto, HIGH);
  adelante(100);
}

void cerrarPuerta()
{
  Serial.println("Cerrando puerta...");
  miServo.write(180); // gira en dirección de cerrar
  delay(135);         // ajustar según tiempo necesario para cerrar
  miServo.write(90);  // detener
  puertaAbierta = false;
}
void adelante(int velocidad)
{
  ven = true;
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, velocidad); // 0 - 255
}

void detener()
{
  ven = false;
  analogWrite(ENA, 0);
}

void apagarT()
{

  digitalWrite(sala, LOW);
  ls = false;
  digitalWrite(cocina, LOW);
  lc = false;
  digitalWrite(comedor, LOW);
  lcdor = false;
  digitalWrite(bano, LOW);
  lb = false;
  digitalWrite(cuarto, LOW);
  lcu = false;
  detener();
}
void apagarL()
{

  digitalWrite(sala, LOW);
  ls = false;
  digitalWrite(cocina, LOW);
  lc = false;
  digitalWrite(comedor, LOW);
  lcdor = false;
  digitalWrite(bano, LOW);
  lb = false;
  digitalWrite(cuarto, LOW);
  lcu = false;
}