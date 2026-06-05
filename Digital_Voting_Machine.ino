#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 6, 7, 8);

const int buttonA = 2;
const int buttonB = 3;
const int resultButton = 4;

int votesA = 0;
int votesB = 0;

void setup() {

  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(resultButton, INPUT_PULLUP);

  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Digital Voting");

  lcd.setCursor(0, 1);
  lcd.print("Machine Ready");

  delay(2000);
  lcd.clear();

  Serial.begin(9600);
}

void loop() {

  // Candidate A Vote
  if (digitalRead(buttonA) == LOW) {

    votesA++;

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Vote Recorded");

    lcd.setCursor(0, 1);
    lcd.print("Candidate A");

    Serial.print("Candidate A Votes = ");
    Serial.println(votesA);

    delay(500);
  }

  // Candidate B Vote
  if (digitalRead(buttonB) == LOW) {

    votesB++;

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Vote Recorded");

    lcd.setCursor(0, 1);
    lcd.print("Candidate B");

    Serial.print("Candidate B Votes = ");
    Serial.println(votesB);

    delay(500);
  }

  // Show Result
  if (digitalRead(resultButton) == LOW) {

    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("A:");
    lcd.print(votesA);

    lcd.print(" B:");
    lcd.print(votesB);

    delay(2000);

    lcd.clear();

    if (votesA > votesB) {

      lcd.setCursor(0, 0);
      lcd.print("Winner:");

      lcd.setCursor(0, 1);
      lcd.print("Candidate A");

      Serial.println("Winner: Candidate A");
    }

    else if (votesB > votesA) {

      lcd.setCursor(0, 0);
      lcd.print("Winner:");

      lcd.setCursor(0, 1);
      lcd.print("Candidate B");

      Serial.println("Winner: Candidate B");
    }

    else {

      lcd.setCursor(0, 0);
      lcd.print("Result:");

      lcd.setCursor(0, 1);
      lcd.print("Tie Match");

      Serial.println("Result: Tie Match");
    }

    delay(3000);
  }
}