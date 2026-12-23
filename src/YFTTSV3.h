#ifndef YFTTSV3_H
#define YFTTSV3_H

#include <YFTTSV2.h>

// V3 uses the V2 UTF-8 protocol at 9600 baud.
class YFTTSV3 : public YFTTSV2 {
public:
    using YFTTSV2::YFTTSV2;
    using YFTTSV2::begin;

#if defined(ESP32)
    void begin(int rxPin, int txPin) {
        YFTTSV2::begin(9600, rxPin, txPin);
    }
#else
    void begin() {
        YFTTSV2::begin(9600);
    }
#endif
};

#endif
