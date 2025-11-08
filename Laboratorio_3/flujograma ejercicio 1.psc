Algoritmo Verificar_que_el_número_ingresado_entre_0_y_10
	Escribir "Ingrese un número:"
    Leer valor
	
    Si valor >= 0 Entonces
        Si valor <= 10 Entonces
            Escribir "El número está entre 0 y 10."
        Sino
            Escribir "El número es mayor que 10."
        FinSi
    Sino
        Escribir "El número es menor que 0."
    FinSi
	
FinAlgoritmo
