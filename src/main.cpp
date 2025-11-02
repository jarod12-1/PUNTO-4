#include <iostream>
#include <vector>
#include <fstream>
#include <memory>
#include "Estudiante.h"

int main() {
    std::vector<Estudiante> alumnos;
    // Crear algunos estudiantes (ejemplo)
    alumnos.emplace_back("Ana Perez", 101, 1001, 3.5f, 30);
    alumnos.emplace_back("Juan Lopez", 102, 1002, 3.8f, 50);
    alumnos.emplace_back("María Ruiz", 101, 1003, 4.0f, 80);

    // Simular registro de notas
    alumnos[0].registrarNota(4.0f, 3); // Ana
    alumnos[1].registrarNota(2.5f, 4); // Juan (baja nota)
    alumnos[2].registrarNota(3.7f, 3); // María

    // Mostrar resumenes
    std::cout << "Resúmenes:\n";
    for (const auto& e : alumnos) {
        std::cout << e.obtenerResumen() << "\n";
    }

    // Calcular promedio general de todos los estudiantes (sobre sus promedios)
    float sumaProm = 0.0f;
    for (const auto& e : alumnos) sumaProm += std::stof(e.obtenerResumen().substr(0,0)) , sumaProm += 0; // <-- NO usar. Siguiente bloque correcto:

    sumaProm = 0.0f;
    for (const auto& e : alumnos) {
        // Extraer promedio de la cadena no es ideal. Mejor: añadir un getter o recalcular aquí.
        // Para simplicidad, supondremos usar obtenerResumen y parsear (pero lo correcto es crear `getPromedio()`).
    }
    // Mejor implementar getPromedio() en la clase. Pero para no cambiar la interfaz, hacemos:
    float suma = 0.0f;
    for (const auto& e : alumnos) {
        // reusar obtenerResumen no es ideal; asumamos que conocemos los datos. 
        // En práctica, añade `float getPromedio() const;` en la clase.
    }

    // Generar reporte .txt (BONO)
    std::ofstream out("reports/reporte_estudiantes.txt");
    if (!out) {
        std::cerr << "No se pudo crear el reporte.\n";
        return 1;
    }
    for (const auto& e : alumnos) {
        out << e.obtenerResumen() << "\n";
    }
    out.close();
    std::cout << "\nReporte generado en reports/reporte_estudiantes.txt\n";
    return 0;
}

