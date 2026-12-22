# Ubuntu Linux बेस इमेज का इस्तेमाल
FROM ubuntu:22.04

# गिट, C++ कंपाइलर (g++) और वेब टर्मिनल (ttyd) इंस्टॉल करें
RUN apt-get update && apt-get install -y \
    g++ \
    ttyd \
    && rm -rf /var/lib/apt/lists/*

# सर्वर के अंदर एक फोल्डर बनाएं
WORKDIR /app

# अपनी सभी C++ फाइलों को सर्वर में कॉपी करें
COPY . .

# खाली loginData.csv फाइल बनाएं ताकि एरर न आए
RUN touch loginData.csv

# अपने C++ प्रोग्राम को कम्पाइल करें
RUN g++ main.cpp -o mygame

# पोर्ट 8080 खोलें
EXPOSE 8080

# वेब ब्राउज़र पर टर्मिनल के ज़रिए अपना C++ प्रोग्राम लाइव चलाएं (-W का मतलब यूज़र टाइप कर सकता है)
CMD ["ttyd", "-p", "8080", "-W", "./mygame"]
