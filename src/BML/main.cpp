#include "BML.h"
#include "GameManager.h"

int main(int argc, char* argv[]) {
	GameManager::GetInstance()->Run(argc, argv);
	return 0;
}