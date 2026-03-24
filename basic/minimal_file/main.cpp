#include <cstdio>     // für std::printf und std::fread
#include <iostream>   // Include-Statement, damit std::cout funktioniert
#include <string>     // für std::string und std::getline
#include <fstream>    // für std::fstream
#include <cstdint>    // für uint8_t

int main() {

	std::fstream file {"test.txt"}; // eine Variable vom Typ "std::fstream" anlegen und versuchen, die Datei "test.txt" zu öffnen

	if (file.is_open() == false) {
		std::cout << "Die Datei konnte nicht geöffnet werden!\n";
		return -1;
	}

	std::cout << "Die Datei Wort für Wort auslesen:\n\n";

	std::string tmp_wort = "";

	while(file.eof() == false) { // solange es noch etwas zu lesen gibt
		file >> tmp_wort;
		std::cout << tmp_wort << "\n";
	}

	std::cout << "\n";





	std::cout << "-----------------------------------\n";
	std::cout << "Die Datei Zeile für Zeile auslesen:\n\n";

	// zurück zum Anfang
	file.seekg(0);

	std::string tmp_line = "";

	while(file.eof() == false) {
		std::getline(file,tmp_line);
		std::cout << tmp_line << "\n";
	}

	std::cout << "\n";

	file.close();

	return 0;
}


// Kompilieren in der Kommandozeile mit:
// 
//
// 1) ein Unterverzeichnis anlegen, z.B.:
//    mkdir build
//
// 1.5) Die Datei test.txt in das build-Verzeichnis kopieren!
//	  cp test.txt ./build/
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


