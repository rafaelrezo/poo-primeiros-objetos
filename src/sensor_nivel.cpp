#include "sensor_nivel.hpp"
#include <sstream>

namespace {
    std::string formatarValor(double v) {
        std::ostringstream ss;
        ss << v;
        return ss.str();
    }
}

SensorNivel::SensorNivel(std::string tagInicial, double valorInicial, std::string unidadeInicial)
    : tag(tagInicial), valor(valorInicial), unidade(unidadeInicial) {
}

std::string SensorNivel::resumo() const {
    if (unidade.empty()) {
        return tag + ": " + formatarValor(valor);
    }
    return tag + ": " + formatarValor(valor) + " " + unidade;
}
