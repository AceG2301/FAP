
#include <iostream>   // Include-Statement, damit std::cout funktioniert
#include <string>     // für std::string

int main() {

	std::cout << "\nHallo Welt!\n";

	std::cout << "Wie heißt du?\n\n";

	std::string user_name = ""; // Erzeugen einer Variable "user_name" vom Typ "std::string". Dieser Typ kann eine Zeichenkette repräsentieren.

	std::cin >> user_name; // Wir kopieren eine Eingabe von der Standardeingabe (std::cin) in die Variable "user_name"

	std::cout << "\nHallo " << user_name << "! Wie alt bist du?\n\n";

	unsigned int user_age = 0; // Erzeugen einer Variable "user_age" vom Typ "unsigned int". Dieser Typ kann eine positive Ganzzahl repräsentieren.

	std::cin >> user_age;

	if (user_age < 10) {
		std::cout << "\nWow! Du bist ja noch sehr jung!\n";
	} else if (user_age < 20) {
		std::cout << "\nHach, die Jugend!\n";
	} else if (user_age < 30) {
		std::cout << "\nEasy! Enjoy!\n";
	} else if (user_age < 50) {
		std::cout << "\nDer \"Ernst\" des Lebens, nicht wahr?\n";
	} else {
		std::cout << "\n...\n";
	}

	std::cout << "\n";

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


