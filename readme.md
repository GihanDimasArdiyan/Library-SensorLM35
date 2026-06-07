# masterLM35 Library 🌡️

**masterLM35** adalah *library* C++ ringan berbasis *Object-Oriented Programming* (OOP) untuk mikrokontroler (Arduino, ESP32, dll) yang mempermudah pembacaan sensor suhu analog LM35.

*Library* ini dirancang dengan arsitektur dinamis sehingga pengembang dapat menginisialisasi banyak sensor secara bersamaan pada pin yang berbeda, serta mendukung penyesuaian Tegangan Referensi (Vref) agar kompatibel dengan sistem 5V maupun 3.3V.

---

## ✨ Fitur Utama
- **Pendekatan OOP:** Mendukung penggunaan *multi-sensor* tanpa menduplikasi kode.
- **Vref Dinamis:** Bebas mengatur tegangan referensi (mendukung *board* 5V seperti Arduino Uno/Mega dan 3.3V seperti ESP8266/ESP32).
- **Konversi Otomatis:** Langsung mendapatkan hasil pembacaan dalam skala **Celcius** dan **Fahrenheit** tanpa perhitungan manual di program utama.
- **Plug-and-Play:** Sangat mudah diintegrasikan, terutama pada *environment* PlatformIO.

---

## 🔌 Skema Pemasangan Kaki (Wiring)
Pastikan pemasangan pin fisik LM35 sudah benar untuk menghindari *overheating* atau kerusakan sensor. Dilihat dari bagian depan (sisi datar yang memiliki tulisan):

| Kaki LM35 | Koneksi Mikrokontroler | Deskripsi |
| :---: | :--- | :--- |
| **Kiri** | `5V` atau `3.3V` | VCC / Sumber Tegangan (Sesuaikan dengan *board*) |
| **Tengah** | `Pin Analog` (misal: `A0`) | Vout / Sinyal Data Analog |
| **Kanan** | `GND` | Ground |

---

## 🚀 Instalasi (PlatformIO)

1. Buka proyek direktori PlatformIO Anda.
2. Masuk ke dalam folder `lib/`.
3. Buat folder baru dengan nama `masterLM35`.
4. Masukkan file `masterLM35.h` dan `masterLM35.cpp` ke dalam folder tersebut.
5. Tambahkan `#include "masterLM35.h"` pada file program utama (`main.cpp`).

---

## 💻 Contoh Penggunaan
Berikut adalah contoh implementasi dasar untuk membaca satu buah sensor LM35.

```cpp
#include <Arduino.h>
#include "masterLM35.h"

// Inisialisasi sensor pada pin analog A0 (Default Vref = 5.0V)
masterLM35 pinAnalog(A0);

void setup() {
  Serial.begin(9600);
}

void loop() {
  // Mengambil data suhu
  float suhuRuangC = pinAnalog.bacaCelcius();
  float suhuRuangF = pinAnalog.bacaFahrenheit();

  // Menampilkan ke Serial Monitor
  Serial.println("--- [ Sensor 1 (Pin A0) ] ---");
  Serial.print("Suhu: ");
  Serial.print(suhuRuangC);
  Serial.print(" °C  |  ");
  Serial.print(suhuRuangF);
  Serial.println(" °F");

  delay(2000); 
}