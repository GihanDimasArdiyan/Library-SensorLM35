# masterLM35 Library 🌡️

**masterLM35** adalah *library* C++ ringan berbasis *Object-Oriented Programming* (OOP) untuk mikrokontroler (Arduino, ESP32, dll) yang mempermudah pembacaan sensor suhu analog LM35.

*Library* ini dirancang dengan arsitektur dinamis sehingga pengembang dapat menginisialisasi banyak sensor secara bersamaan pada pin yang berbeda, serta mendukung penyesuaian Tegangan Referensi (Vref) agar kompatibel dengan sistem logika 5V maupun 3.3V. Sangat ideal untuk diintegrasikan ke dalam sistem pemantauan perangkat keras atau proyek IoT.

---

## ✨ Fitur Utama
- **Pendekatan OOP:** Mendukung penggunaan *multi-sensor* tanpa menduplikasi kode.
- **Vref Dinamis:** Bebas mengatur tegangan referensi (mendukung *board* 5V seperti Arduino Uno/Mega dan 3.3V seperti ESP8266/ESP32).
- **Konversi Otomatis:** Langsung mendapatkan hasil pembacaan dalam skala **Celcius** dan **Fahrenheit** tanpa perhitungan manual di program utama.
- **Display-Ready:** Sangat mudah digabungkan dengan antarmuka visual seperti LCD I2C atau antarmuka web.
- **Plug-and-Play:** Sangat mudah diintegrasikan, terutama pada *environment* PlatformIO.

---

## 🔌 Skematik Rangkaian
Pastikan pemasangan pin fisik sudah benar untuk menghindari korsleting. Tabel di bawah ini mencakup pemasangan untuk sensor LM35 dan Modul LCD I2C pada Arduino Uno.

### 1. Sensor Suhu LM35
Dilihat dari bagian depan (sisi datar yang memiliki tulisan):

| LM35 | Koneksi Arduino Uno | Deskripsi |
| :---: | :--- | :--- |
| **Kiri** | `5V` | VCC / Sumber Tegangan |
| **Tengah** | `A0` | Vout / Sinyal Data Analog |
| **Kanan** | `GND` | Ground |

### 2. Layar LCD 16x2 (Modul I2C)
| Kaki Modul I2C | Koneksi Arduino Uno | Deskripsi |
| :---: | :--- | :--- |
| **GND** | `GND` | Ground |
| **VCC** | `5V` | Sumber Tegangan (Bisa digabung dengan LM35) |
| **SDA** | `A4` | Pin Data I2C (Khusus Arduino Uno/Nano) |
| **SCL** | `A5` | Pin Clock I2C (Khusus Arduino Uno/Nano) |

---

## 🚀 Instalasi & Dependensi (PlatformIO)

### Menginstal Library masterLM35:
1. Buka proyek direktori PlatformIO Anda.
2. Masuk ke dalam folder `lib/`.
3. Buat folder baru dengan nama `masterLM35`.
4. Masukkan file `masterLM35.h` dan `masterLM35.cpp` ke dalam folder tersebut.

### Menambahkan Dependensi LCD I2C:
Buka file `platformio.ini` pada proyek Anda, dan tambahkan baris berikut untuk mengunduh *library* LCD I2C secara otomatis:

```ini
[env:uno]
platform = atmelavr
board = uno
framework = arduino
lib_deps = 
    marcoschwartz/LiquidCrystal_I2C@^1.1.4