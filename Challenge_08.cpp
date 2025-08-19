//***************************************************************************************
// Include
#include <iostream>
#include <filesystem>
#include <fstream>
#include "DBlas.h"
//-------------------------------------------------------------------------------------------------
// define
#define MAXLENGTH 320
//---------------------------------------------------------------------------------------
// Namespace
using namespace std;
using namespace std::filesystem;
//---------------------------------------------------------------------------------------
int main()
{
	// Scrive l'intestazione
	cout << "Set 01 - Challenge 08: Detect AES in ECB mode" << endl << endl;

	// Dichiara i nomi dei file
	path Text = "..\\Challenge_08\\data\\Text.txt";

	// Dichiara e alloca una stringa di 320 caratteri
	uint8_t* String = blas::utility::allocate_memory<uint8_t>(MAXLENGTH);

	// Dichiara la variabile per i caratteri letti
	char c;

	// Dichiara l'oggetto convertitore
	blas::utility::DFormatConverter Convert;

	// Dichiara e inizializza un indice
	uint32_t Index = 0;

	// Dichiara l'oggetto per l'analisi
	blas::cryptography::analysis::DCryptoAnalysis Analysis;

	// Dichiara le variabili per la migliore distanza
	double BestDistance = 1000;
	uint8_t* BestString = blas::utility::allocate_memory<uint8_t>(MAXLENGTH);

	// Apre il file
	ifstream In(Text, ios::in | ios::binary);

	// Legge una riga di 320, la converte e la salva nel file destinazione eliminando 
	// eventuali caratteri non corretti
	while (In.get(c))
	{
		if (Convert.is_binary(c))
		{
			// Inserisce il carattere nella stringa
			String[Index] = c;
			Index++;

			// Se sono stati raggiunti i 320 caratteri
			if (Index == MAXLENGTH)
			{
				// Calcola la distanza del blocco salvato
				double Distance = Analysis.get_Hamming_distance(make_pair(String, MAXLENGTH), 16);

				// Verifica se la distanza è migliore
				if (Distance < BestDistance)
				{
					BestDistance = Distance;
					memcpy(BestString, String, MAXLENGTH);
				}

				// Azzera l'indice
				Index = 0;
			}
		}
	}

	// Chiude il file
	In.close();

	// Visualizza i risultati
	printf("la migliore distanza di Hamming e': %f\n", BestDistance);
	printf("Il blocco cifrato con EBC e':");
	for (uint32_t i = 0; i < 320; i++)
	{
		if ((i % 40) == 0)printf("\n");
		if ((i % 2) == 0)printf(" ");
		printf("%c", BestString[i]);
	}
	printf("\n");

	// Attende l'input dell'utente
	system("pause");
	// Restituisce 0
	return 0;
}
