#include "sensor_nivel.hpp"
#include <sstream>

std::string formatarValor(double valor) {
    std::ostringstream out;
    out << valor;
    return out.str();
}

SensorNivel::SensorNivel(
    std::string tagInicial,
    double valorInicial,
    std::string unidadeInicial
)
    : tag(tagInicial),
      valor(valorInicial),
      unidade(unidadeInicial) {
}

std::string SensorNivel::resumo() const {
    if (unidade.empty()) {
        return tag + ": " + formatarValor(valor);
    }

    return tag + ": " + formatarValor(valor) + " " + unidade;
}