#include "sensor_nivel.hpp"

#include <sstream>

namespace {
std::string formatarValor(double valor) {
    std::ostringstream saida;
    saida << valor;
    return saida.str();
}
}  // namespace

SensorNivel::SensorNivel(
    std::string tagInicial, 
    double valorInicial, 
    std::string unidadeInicial
)
    : tag(tagInicial), 
      valor(valorInicial),
      unidade(unidadeInicial) {
    // TODO etapa 01: inicialize os atributos com os parâmetros recebidos.
}

std::string SensorNivel::resumo() const {
    if (unidade.empty()) {
        return tag + ": " + formatarValor(valor);
    }
    
    return tag + ": " + formatarValor(valor) + " " + unidade;
    }
