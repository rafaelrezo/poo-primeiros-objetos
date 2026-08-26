class SensorNivel:
    def __init__(
        self, 
        tag: str, 
        valor: float, 
        unidade: str = ""
    ):
        # TODO etapa 01: guarde os parâmetros no objeto.
        self.tag = tag
        self.valor = valor
        self.unidade = unidade

    def resumo(self) -> str:
        if self.unidade:
            return f"{self.tag}: {self.valor} {self.unidade}"
        return f"{self.tag}: {self.valor}"
