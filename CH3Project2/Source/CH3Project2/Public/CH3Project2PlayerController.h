#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "CH3Project2PlayerController.generated.h"

class UInputMappingContext;
class UInputAction;;

UCLASS()
class CH3PROJECT2_API ACH3Project2PlayerController : public APlayerController
{
	GENERATED_BODY()
	
public:
	ACH3Project2PlayerController();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input")
	UInputMappingContext* InputMappingContext;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input")
	UInputAction* MoveAction;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input")
	UInputAction* LookAction;
	
protected:
	virtual void BeginPlay() override;
};
