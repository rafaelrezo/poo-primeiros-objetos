class SensorNivel:
    def __init__(
        self,
        tag: str,
        valor: float,
        unidade: str = ""
    ):
        self.tag = tag
        self.valor = valor
        self.unidade = unidade

    def resumo(self) -> str:
        if self.unidade == "":
            return f"{self.tag}: {self.valor:g}"

        return f"{self.tag}: {self.valor:g} {self.unidade}"