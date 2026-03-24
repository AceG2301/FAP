#include <cstdio>     // für std::printf und std::fread
#include <cstdint>    // für uint8_t

int main() {

	// C-Style file handling

	std::FILE* file = std::fopen("test.txt","r");

	if (!file) {
		std::printf("Die Datei konnte nicht geöffnet werden!\n");
		return -1;
	}

	// Datei stückchenweise lesen und als Hex-Werte ausgeben:

	uint8_t buffer[4096];

	std::size_t nr_of_bytes_read = 0;

	do {
		nr_of_bytes_read = std::fread(buffer,1,4096,file);

		for (std::size_t i = 0; i < nr_of_bytes_read; ++i) {
			std::printf("%X",buffer[i]);
		}

	} while (nr_of_bytes_read == 4096);

	std::printf("\n");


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


