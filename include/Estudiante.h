#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <string>

/// @brief Representa un estudiante con información académica.
class Estudiante {
private:
    std::string nombre;      ///< Nombre del estudiante
    int programa;            ///< Código del programa académico
    int id;                  ///< Identificador del estudiante
    float promedio;          ///< Promedio ponderado
    int creditosAprobados;   ///< Créditos aprobados

public:
    /** 
     * @brief Constructor que inicializa todos los atributos.
     * @param nombre Nombre del estudiante.
     * @param programa Código del programa académico.
     * @param id Identificador del estudiante.
     * @param promedio Promedio inicial.
     * @param creditosAprobados Créditos aprobados inicialmente.
     */
    Estudiante(const std::string& nombre, int programa, int id, float promedio, int creditosAprobados);

    /**
     * @brief Registra una nueva nota y actualiza el promedio ponderado.
     * @param nota Nota obtenida.
     * @param creditos Créditos de la asignatura.
     */
    void registrarNota(float nota, int creditos);

    /**
     * @brief Incrementa el número total de créditos aprobados.
     * @param creditos Créditos a agregar.
     */
    void agregarCreditos(int creditos);

    /**
     * @brief Devuelve un resumen con nombre, id, promedio y créditos.
     * @return std::string con el resumen.
     */
    std::string obtenerResumen() const;

    /**
     * @brief Indica si cumple los requisitos para graduarse.
     * @param creditosRequeridos Créditos necesarios para graduarse.
     * @return true si ha aprobado >= creditosRequeridos.
     */
    bool cumpleRequisitosGrado(int creditosRequeridos) const;
};

#endif // ESTUDIANTE_H
