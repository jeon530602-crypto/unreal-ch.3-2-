#include "CH3Project2GameMode.h"
#include "CH3Project2Pawn.h"
#include "CH3Project2PlayerController.h"

ACH3Project2GameMode::ACH3Project2GameMode()
{
	DefaultPawnClass = ACH3Project2Pawn::StaticClass();
	PlayerControllerClass = ACH3Project2PlayerController::StaticClass();
	
}

