class SensorNivel:
    def __init__(self, tag: str, valor: float):
        # TODO etapa 01: guarde os parâmetros no objeto.
        self.tag = tag
        self.valor = valor  

    def resumo(self) -> str:
        # TODO etapa 01: devolva, por exemplo, "LT-101: 42.5".
        return f"{self.tag}: {self.valor}"
