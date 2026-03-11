class Carro:
    def __init__(self):
        self.velocidade = 0

    def acelerar(self, taxa):
        self.velocidade += taxa

    def mostrar_velocidade(self):
        print("Velocidade final:", self.velocidade, "km/h")


meu_carro = Carro()

meu_carro.acelerar(10)
meu_carro.acelerar(20)

meu_carro.mostrar_velocidade()