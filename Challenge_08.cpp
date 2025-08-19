//***************************************************************************************
// Include
#include <iostream>
//---------------------------------------------------------------------------------------
// Namespace

//---------------------------------------------------------------------------------------
int main()
{
    std::cout << "Hello World!\n";
}
/*
//*************************************************************************************************
// Criptopals Challenge rev. 2
//*************************************************************************************************
// Set 1
// Challenge 08
// Detect AES in ECB mode
//-------------------------------------------------------------------------------------------------
// include
#include "DJPLibrary.h"
#include "DCryptoLibrary.h"
//-------------------------------------------------------------------------------------------------
// define
#define MAXLENGTH 320
//-------------------------------------------------------------------------------------------------
// namespace
using namespace std;
using namespace std::filesystem;
using namespace jplibrary::hex;
using namespace jplibrary::memory;
using namespace crypto::analysis;
//-------------------------------------------------------------------------------------------------
int main()
{
	//*********************************************************************************************
	printf("+--------------------------------------------------------------------------------+\n");
	printf("| Set 01 - Challenge 08                                                          |\n");
	printf("| Detect AES in ECB mode                                                         |\n");
	printf("+--------------------------------------------------------------------------------+\n");
	//*********************************************************************************************
	// Inizio corpo principale
	//---------------------------------------------------------------------------------------------
	// Apre il file
	filesystem::path Text = "..\\Challenge_08\\Challenge_08.txt";
	ifstream In;
	In.open(Text, ifstream::binary);
	//---------------------------------------------------------------------------------------------
	// Dichiara le variabili
	uint32_t Index = 0;
	char c;
	uint8_t* String = allocate_space(MAXLENGTH);
	DHexadecimal Convert;
	DStatisticAnalysis Analysis;
	double Distance; // Distanza di Hamming calcolata sul blocco di testo
	double BestDistance = 1000;
	uint8_t* BestString = allocate_space(MAXLENGTH);
	//---------------------------------------------------------------------------------------------
	// Legge una riga di 320, la converte e la salva nel file destinazione eliminando eventuali
	// caratteri non corretti
	while (In.get(c))
	{
		//-----------------------------------------------------------------------------------------
		// Verifica chi il carattere sia un carattere valido per eliminare eventuali caratteri
		// nulli o sbagliati
		if (Convert.is_hex(c))
		{
			//-------------------------------------------------------------------------------------
			// Inserisce il carattere nella stringa
			String[Index] = c;
			Index++;
			//-------------------------------------------------------------------------------------
			// Se sono stati raggiunti i 320 caratteri
			if (Index == MAXLENGTH)
			{
				//---------------------------------------------------------------------------------
				// Calcola la distanza del blocco salvato
				Distance = Analysis.get_block_Hamming_distance(String, MAXLENGTH, 16);
				//---------------------------------------------------------------------------------
				// Verifica se la distanza è migliore
				if (Distance < BestDistance)
				{
					BestDistance = Distance;
					memcpy(BestString, String, MAXLENGTH);
				}
				//---------------------------------------------------------------------------------
				// Azzera l'indice
				Index = 0;
			}
		}
	}
	//---------------------------------------------------------------------------------------------
	// Chiude il file
	In.close();
	//---------------------------------------------------------------------------------------------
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
	//---------------------------------------------------------------------------------------------
	// Fine corpo principale
	//*********************************************************************************************
	printf("----------------------------------------------------------------------------------\n");
	system("pause");
	return 0;
}
*/