
#include <cstdio>   // Include-Statement, damit std::printf funktioniert.

int main() {

	std::printf("Hallo Welt!\n");

	return 0;
}


// Kompilieren in der Kommandozeile mit:
// 
//
// 1) ein Unterverzeichnis anlegen, z.B.:
//    mkdir build
//
// 2) in das Unterverzeichnis wechseln
//    cd build
// 
// 3) CMake Konfigurationsschritt
//    cmake ..
//
// 4) CMake Compilieren
//    cmake --build ./
//
// jetzt sollte eine ausführbare Datei names my_program entstanden sein


