import tkinter as tk
from xmlrpc.client import boolean
from PIL import ImageTk, Image
import serial
import time
import os
import time

# abrir puerto serie (ajustado a COM4)
arduino = serial.Serial('COM4', 9600, timeout=1)
time.sleep(2)  # esperar a que Arduino reinicie
 
# ventana principal
ventana = tk.Tk()
ventana.geometry("300x600")
ventana.resizable(0, 0)
ventana.title("PYTHON + ARDUINO")

# ruta base donde está el script
BASE_DIR = os.path.dirname(__file__)

# funciones para cambiar imágenes
def imagen_led_encendido():
    ruta = os.path.join(BASE_DIR, "led_encendido.png")
    imagen_led = Image.open(ruta).resize((120, 120))
    render = ImageTk.PhotoImage(imagen_led)
    label_imagen.config(image=render)
    label_imagen.image = render

def imagen_led_apagado():
    ruta = os.path.join(BASE_DIR, "led_apagado.png")
    imagen_led = Image.open(ruta).resize((120, 120))
    render = ImageTk.PhotoImage(imagen_led)
    label_imagen.config(image=render)
    label_imagen.image = render

# funciones para Arduino
def encenderR():
    print("ENCENDER_Rojo")
    arduino.write(b'r')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def encenderG():
    print("ENCENDER_verde")
    arduino.write(b'g')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def encenderB():
    print("ENCENDER_azul")
    arduino.write(b'b')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def encenderSala():
    print("ENCENDER_SALA")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bs')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)  
def encenderComedor():
    print("ENCENDER_cOMEDOR")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bo')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def encenderCocina():
    print("ENCENDER_COCINA")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bc')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)  
def encenderBano():
    print("ENCENDER_TOILET")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bn')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def encenderCuarto():
    print("ENCENDER_CUARTO")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bu')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)                                              
                        

def apagar():
    print("APAGAR")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'ba')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)

def ventilador():
    print("VENTILADOR")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bv')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)        

def puerta():
    print("Puerta")
    arduino.write(b'b')
    time.sleep(0.2)
    arduino.write(b'bp')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
                
def fiesta():
    print("Fiesta")
    arduino.write(b'b')
    time.sleep(1)
    arduino.write(b'bfff')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def relax():
    print("Relax")
    arduino.write(b'b')
    time.sleep(1)
    arduino.write(b'bR')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)    
def noche():
    print("Noche")
    arduino.write(b'b')
    time.sleep(1)
    arduino.write(b'bN')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)
def encenderTodo():
    print("Encender Todo")
    arduino.write(b'b')
    time.sleep(1)
    arduino.write(b'bE')
    respuesta = arduino.readline().decode().strip()
    if respuesta:
        print("Arduino:", respuesta)                     
                


# texto
texto = tk.Label(ventana, text="Contorl Casa", font=("Arial", 12))
texto.place(x=60, y=15)

# botones
boton_encender_R = tk.Button(
    text="Encender Rojo",
    command=lambda: [ encenderR()],
    height=2, width=15
)
boton_encender_R.place(x=150, y=40)

boton_encender_B = tk.Button(
    text="Encender Azul",
    command=lambda: [ encenderB()],
    height=2, width=15
)
boton_encender_B.place(x=150, y=100)

boton_encender_G = tk.Button(
    text="Encender Verde",
    command=lambda: [ encenderG()],
    height=2, width=15
)
boton_encender_G.place(x=150, y=160)

boton_encender_Sala = tk.Button(
    text="Encender Sala",
    command=lambda: [ encenderSala()],
    height=2, width=15
)
boton_encender_Sala.place(x=20, y=40)

boton_encender_Cocina = tk.Button(
    text="Encender  Cocina",
    command=lambda: [ encenderCocina()],
    height=2, width=15
)
boton_encender_Cocina.place(x=20, y=100)

boton_encender_Comedor = tk.Button(
    text="Encender Comedor",
    command=lambda: [ encenderComedor()],
    height=2, width=15
)
boton_encender_Comedor.place(x=20, y=160)

boton_encender_Bano = tk.Button(
    text="Encender Toilet",
    command=lambda: [ encenderBano()],
    height=2, width=15
)
boton_encender_Bano.place(x=20, y=220)

boton_encender_Cuarto = tk.Button(
    text="Encender Cuarto",
    command=lambda: [ encenderCuarto()],
    height=2, width=15
)
boton_encender_Cuarto.place(x=20, y=280)

boton_encender_Vent = tk.Button(
    text="Ventilador",
    command=lambda: [ ventilador()],
    height=2, width=15
)
boton_encender_Vent.place(x=20, y=340)


boton_apagar = tk.Button(
    text="Apagar Todo",
    command=lambda: [ apagar()],
    height=2, width=15
)
boton_apagar.place(x=150, y=220)

boton_puerta = tk.Button(
    text="Puerta",
    command=lambda: [ puerta()],
    height=2, width=15
)
boton_puerta.place(x=150, y=280)

boton_fiesta = tk.Button(
    text="Feista",
    command=lambda: [ fiesta()],
    height=2, width=15
)
boton_fiesta.place(x=20, y=400)

boton_noche = tk.Button(
    text="Noche",
    command=lambda: [ noche()],
    height=2, width=15
)
boton_noche.place(x=150, y=340)

boton_relax = tk.Button(
    text="Relax",
    command=lambda: [ relax()],
    height=2, width=15
)
boton_relax.place(x=150, y=400)

boton_EncenderT = tk.Button(
    text="Encender Todo",
    command=lambda: [ encenderTodo()],
    height=2, width=15
)
boton_EncenderT.place(x=20, y=460)

# cerrar correctamente
def cerrar():
    arduino.close()
    ventana.destroy()

ventana.protocol("WM_DELETE_WINDOW", cerrar)
ventana.mainloop()