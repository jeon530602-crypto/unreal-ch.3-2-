#include "CH3Project2Pawn.h"
#include "InputAction.h"
#include "CH3Project2PlayerController.h"
#include "EnhancedInputComponent.h"
#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/SpringArmComponent.h"

ACH3Project2Pawn::ACH3Project2Pawn()
{
	PrimaryActorTick.bCanEverTick = true;
	
	CapsuleComp = CreateDefaultSubobject<UCapsuleComponent>(TEXT("Capsule"));
	RootComponent = CapsuleComp;
	
	MeshComp = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
	MeshComp->SetupAttachment(CapsuleComp);
	
	CapsuleComp->SetSimulatePhysics(false);
	MeshComp->SetSimulatePhysics(false);
	
		
	SpringArmComp = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArm"));
	SpringArmComp->SetupAttachment(CapsuleComp);
	
	SpringArmComp->TargetArmLength = 400.f;
	
	CameraComp = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	CameraComp->SetupAttachment(SpringArmComp);
	
}
	
	void ACH3Project2Pawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
	{
		Super::SetupPlayerInputComponent(PlayerInputComponent);

		if (UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent))
		{
			if (ACH3Project2PlayerController* PlayerController = Cast<ACH3Project2PlayerController>(GetController()))
			{
				if (PlayerController->MoveAction)
				{
					EnhancedInput->BindAction(
						PlayerController->MoveAction,
						ETriggerEvent::Triggered,
						this,
						&ACH3Project2Pawn::Move
						);
				}
				
				if (PlayerController->LookAction)
				{
					EnhancedInput->BindAction(
						PlayerController->LookAction,
						ETriggerEvent::Triggered,
						this,
						&ACH3Project2Pawn::Look
						);
				}
			}
		}
	}	

void ACH3Project2Pawn::Move(const FInputActionValue& Value)
{
	FVector2D MoveInput = Value.Get<FVector2D>();

	float DeltaTime = GetWorld()->GetDeltaSeconds();

	FVector MoveDelta
	(
		MoveInput.Y,
		MoveInput.X,
		0.f
	);

	AddActorLocalOffset(
		MoveDelta * MoveSpeed * DeltaTime,
		true
	);
}
void ACH3Project2Pawn::Look(const FInputActionValue& Value)
{
	FVector2D LookInput = Value.Get<FVector2D>();
	
	float DeltaTime = GetWorld()->GetDeltaSeconds();
	
	// 좌우 회전
	AddActorLocalRotation
	(
		FRotator(0.f, LookInput.X * RotationSpeed * DeltaTime, 0.f)
	);
	
	// 상하 회전
	FRotator CurrentRotation = SpringArmComp->GetRelativeRotation();

	CurrentRotation.Pitch = FMath::Clamp
	(
		CurrentRotation.Pitch + LookInput.Y * RotationSpeed * DeltaTime,
		-80.f,
		80.f
	);

	SpringArmComp->SetRelativeRotation(CurrentRotation);
}



