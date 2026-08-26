from sensor_nivel import SensorNivel

if __name__ == "__main__":
    nivel = SensorNivel("LT-101", 42.5, "%")
    pressao = SensorNivel("PT-201", 2.7, "bar")

    print(nivel.resumo())
    print(print(pressao.resumo()))
