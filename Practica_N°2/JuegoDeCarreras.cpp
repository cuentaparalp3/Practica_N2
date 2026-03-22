import random

class auto:
    def _init_(self, nombre, velocidad_min, velocidad_max):
        self.nombre = nombre
        self.velocidad_min = velocidad_min
        self.velocidad_max = velocidad_max
        self.distancia_recorrida = 0
    def avanzar(self):
        distancia = random.randint(self.velocidad_min, self.velocidad_max)
        self.distancia_recorrida += distancia
        return distancia

class carrera:
    def _init_(self, distancia_total, dificultad_computadora):
        self.distancia_total = distancia_total
        self.dificultad_computadora = dificultad_computadora  
    def crear_computadora(self):
        if self.dificultad_computadora == 'fácil':
            return Auto("Computadora", 5, 10)
        elif self.dificultad_computadora == 'medio':
            return Auto("Computadora", 8, 15)
        elif self.dificultad_computadora == 'difícil':
            return Auto("Computadora", 12, 20)
        else:
            return Auto("Computadora", 5, 15)  # valor por defecto
    def iniciar(self, jugador):
        computadora = self.crear_computadora()
        print(f"¡Comienza la carrera de {self.distancia_total} metros!")
        while jugador.distancia_recorrida < self.distancia_total and computadora.distancia_recorrida < self.distancia_total:
                avance_jugador = jugador.avanzar()
                avance_computadora = computadora.avanzar()
     	        print(f"{jugador.nombre} avanzó {avance_jugador} m ")
                print(f"{computadora.nombre} avanzó {avance_computadora} m ")
       if jugador.distancia_recorrida >= self.distancia_total and computadora.distancia_recorrida >= self.distancia_total:
               print("Es un empate")
       elif jugador.distancia_recorrida >= self.distancia_total:
            print(f"{jugador.nombre} gano la carrera")
        else:
            print(f"{computadora.nombre} gano la carrera")

nombre_jugador = input("Ingresa el nombre de tu auto: ")
auto_jugador = Auto(nombre_jugador, velocidad_min=5, velocidad_max=15)
carrera = Carrera(distancia_total=100, dificultad_computadora='medio')
carrera.iniciar(auto_jugador)