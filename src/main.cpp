#include "sensor_nivel.hpp"

#include <iostream>

int main() {
    SensorNivel nivel{"LT-101", 42.5, "%"};
    SensorNivel pressao{"PT-201", 2.7, "bar"};

    std::cout << nivel.resumo() << '\n';
    std::cout << pressao.resumo() << '\n';

    return 0;
}
