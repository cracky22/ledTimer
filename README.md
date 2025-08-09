# Arduino – Zeitgesteuerter Ausgang (4 Stunden aktiv, 20 Stunden aus)

Dieses Projekt schaltet einen digitalen Ausgang (z. B. für ein Relais, LED oder anderes Gerät) zeitgesteuert.  
Der Ausgang ist **täglich für 4 Stunden aktiv** und **für 20 Stunden deaktiviert** – wiederkehrend im 24-Stunden-Zyklus.

## Funktionsweise

1. **Start**  
   - Beim Einschalten wird der Startzeitpunkt gespeichert.  
   - Nach einer kurzen Initialverzögerung von 1,5 Sekunden beginnt der Zyklus.

2. **Zeitsteuerung**  
   - Die Zeit wird mit `millis()` gemessen (keine RTC nötig).  
   - In den ersten 4 Stunden jedes 24-Stunden-Fensters ist der Pin HIGH (aktiv).  
   - In den restlichen 20 Stunden ist der Pin LOW (inaktiv).

3. **Dauerhafte Wiederholung**  
   - Der Zyklus wiederholt sich automatisch jeden Tag.

## Pinbelegung

| Pin | Funktion        |
|-----|-----------------|
| 3   | Ausgang (z. B. Relais, LED) |

## Parameter

- **`dauer`** – Länge der Aktivphase in Stunden (hier: `4`)  
- **`stundenMillis`** – Millisekunden pro Stunde (`3600000UL`)  
- **`aktivMillis`** – Aktivdauer in Millisekunden (`dauer * stundenMillis`)  

## Codeübersicht

- **`setup()`**  
  - Setzt den Ausgangspin auf LOW.  
  - Speichert den Startzeitpunkt (`millis()`).
  - Wartet 1,5 Sekunden vor Start.

- **`loop()`**  
  - Berechnet vergangene Zeit seit Start.  
  - Bestimmt, ob sich die aktuelle Zeit im Aktivfenster oder Ruhefenster befindet.  
  - Schaltet den Pin entsprechend HIGH oder LOW.  
  - Wartet 1 Sekunde vor der nächsten Prüfung.

## Hinweise

- Durch Nutzung von `millis()` wird der Code auch ohne RTC (Echtzeituhr) ausgeführt,  
  allerdings kann es über längere Zeiträume zu leichten Abweichungen kommen.  
- Für präzise Tageszyklen ist der Einsatz einer RTC (z. B. DS3231) empfehlenswert.  
- Die Startzeit verschiebt sich, wenn der Arduino stromlos gemacht oder neu gestartet wird.

## Lizenz

Dieses Projekt ist frei nutzbar unter der MIT-Lizenz.
