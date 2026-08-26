#ifndef SENSOR_NIVEL_HPP
#define SENSOR_NIVEL_HPP

#include <string>

class SensorNivel {
public:
    SensorNivel(
        std::string tagInicial,
        double valorInicial,
        std::string unidadeInicial = ""
    );

    std::string resumo() const;

    std::string tag;
    double valor;
    std::string unidade;
};

#endif

