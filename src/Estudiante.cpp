#include "Estudiante.h"
#include <sstream>
#include <iomanip>

Estudiante::Estudiante(const std::string& nombre, int programa, int id, float promedio, int creditosAprobados)
    : nombre(nombre), programa(programa), id(id), promedio(promedio), creditosAprobados(creditosAprobados) { }

void Estudiante::registrarNota(float nota, int creditos) {
    // Actualiza promedio ponderado:
    float totalCredsPrev = static_cast<float>(creditosAprobados);
    float sumaPonderadaPrev = promedio * totalCredsPrev;
    float sumaPonderadaNuevo = nota * static_cast<float>(creditos);
    int nuevosCreditosTotales = creditosAprobados + creditos;

    if (nuevosCreditosTotales > 0) {
        promedio = (sumaPonderadaPrev + sumaPonderadaNuevo) / static_cast<float>(nuevosCreditosTotales);
    } else {
        promedio = 0.0f;
    }

    // Aquí asumimos que la nota registrada implica créditos aprobados.
    creditosAprobados = nuevosCreditosTotales;
}

void Estudiante::agregarCreditos(int creditos) {
    creditosAprobados += creditos;
}

std::string Estudiante::obtenerResumen() const {
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(2);
    oss << "Nombre: " << nombre
        << " | ID: " << id
        << " | Programa: " << programa
        << " | Promedio: " << promedio
        << " | Creditos: " << creditosAprobados;
    return oss.str();
}

bool Estudiante::cumpleRequisitosGrado(int creditosRequeridos) const {
    return creditosAprobados >= creditosRequeridos;
}
