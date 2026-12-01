// © 2026 Ricardo Sánchez Villegas. All rights reserved. 

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "HotW_FoH_UE4/Interfaces/Damageable.h"
#include "HotW_FoH_UE4/Interfaces/PCharacter.h"
#include "HotW_FoH_UE4/Interfaces/StateSetters.h"
#include "BaseCharacter.generated.h"

UCLASS()
class HOTW_FOH_UE4_API ABaseCharacter : public ACharacter, public IStateSetters, public IPCharacter, public IDamageable
{
	GENERATED_BODY()
	
protected:
	UPROPERTY(EditAnywhere, Category="Movement")
	float MovementWalkMinSpeed = 100.0f;
	
	UPROPERTY(EditAnywhere, Category="Movement")
	float MovementWalkMaxSpeed = 400.0f;
	
	/* GIRL exclusive variable * /
	UPROPERTY()
	float MovementSwimMinSpeed;
	/**/
	
	UPROPERTY(VisibleAnywhere, Category="State")
	EActionState ActionState;
	
	UPROPERTY(VisibleAnywhere, Category="State")
	EMovementState MovementState;
	
	UPROPERTY(VisibleAnywhere, Category="State")
	ESpeedState SpeedState;
	
	UPROPERTY(VisibleAnywhere, Category="State")
	EHitState HitState;

public:
	// Sets default values for this character's properties
	ABaseCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	
	/* Virtual functions from Character Class */
	
	virtual void OnJumped_Implementation() override;
	
	virtual void Landed(const FHitResult& Hit) override;
	
	virtual void OnMovementModeChanged(EMovementMode PrevMovementMode, uint8 PreviousCustomMode = 0) override;
	
	/* Virtual functions for all Actions coming from Controller */
	
	virtual void InteractStart();
	
	virtual void MoveStart(float Direction);
	
	virtual void MoveHold(float Direction);
	
	virtual void MoveStop();
	
	virtual void JumpStart();
	
	virtual void JumpHold();
	
	virtual void JumpEnd();
	
	virtual void AttackStart();
	
	virtual void AttackHold();
	
	virtual void AttackEnd();
	
	virtual void DodgeStart();
	
	virtual void DodgeHold();
	
	virtual void DodgeEnd();
	
	virtual void ActivateCharacter(AController* NewController);
	
	virtual void DeactivateCharacter();
	
	/* Functions called from Wall and Ledge Component */
	
	virtual void OnLedgeGrabStart();
	
	virtual void OnLedgeGrabStop();
	
	virtual void OnWallSlideStart();
	
	virtual void OnWallSlideStop();
	
	/* Virtual Interface Functions from IStateSetters */
	
	virtual void SetMovementState(const EMovementState NewState) override;
	
	virtual void SetActionState(const EActionState NewState) override;
	
	virtual void SetSpeedState(const ESpeedState NewState) override;
	
	virtual void SetMaskState(const EMaskState NewState) override;
	
	virtual void SetBoolGoingUp(const bool IsGoingUp) override;
	
	/* Virtual Interface Functions from IPCharacter */
	
	virtual void CharacterMove(float Direction) override;
	
	virtual void CharacterJumpStart() override;
	
	virtual void CharacterJumpEnd() override;
	
	virtual void CharacterActionStart() override;
	
	virtual void CharacterActionHold() override;
	
	virtual void CharacterActionEnd() override;
	
	virtual void CharacterInteractionStart() override;
	
	virtual void CharacterInteractionEnd() override;
	
	virtual void CharacterActivate() override;
	
	virtual void CharacterDeactivate() override;
	
	/* Virtual Interface Functions from IDageable */
	
	virtual void SphereTraceDamage(const FVector& StartLocation, const FVector& EndLocation, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, float Radius = 20) override;
	
	virtual void TakeDamage(const int32 Damage) override;
	
	virtual void KnockbackFromSource(const FVector& DamageSourceLocation, const float KnockbackPower) override;
	
};
