# 🎯 ESP32-S3 Captive Portal Prank

A harmless Wi-Fi prank that rickrolls your friends when they connect to your fake network! 🤡

![Prank Preview](https://drive.google.com/file/d/1ft5d8OFr5vrUyDvWrtfn6xeJq-_eRAhY/view?usp=sharing)
 https://drive.google.com/file/d/1ft5d8OFr5vrUyDvWrtfn6xeJq-_eRAhY/view?usp=sharing
 
---

## ⚙️ How It Works

Your ESP32 creates a fake Wi-Fi network called `Free_Airport_WiFi`. When someone connects and opens a browser... **BOOM!** 💥 They get pranked!

---

## 🛠️ What You Need

| Component | Quantity |
| :--- | :--- |
| ESP32-S3 | 1 |
| USB Cable | 1 |

That's it! No extra parts. 🎉

---

## 🚀 Quick Setup

### 1️⃣ Install Arduino IDE
[Download here](https://www.arduino.cc/en/software)

### 2️⃣ Add ESP32 Support
- `File` → `Preferences`
- Add this URL: https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
- - `Tools` → `Board` → `Boards Manager` → Search **ESP32** → Install

### 3️⃣ Install Libraries
- `Sketch` → `Include Library` → `Manage Libraries`
- Install:
- ✅ **DNSServer** by Arduino
- ✅ **WebServer** by Arduino

---

## 📤 Upload Code

1. Open `sketch_aug19b.ino` in Arduino IDE
2. Select board: `Tools` → `Board` → `ESP32S3 Dev Module`
3. Select port: `Tools` → `Port` → (your COM port)
4. Click **Upload** ➡️

---

## 📱 Test It

1. Connect to **`Free_Airport_WiFi`** on your phone
2. Open any website 🌐
3. **🎉 YOU'VE BEEN PRANKED!**

---

## 🎨 Customize

### Change Wi-Fi Name
```cpp
const char* ssid = "Free_Airport_WiFi";  // Change this!
