// © 2026 Ricardo Sánchez Villegas. All rights reserved. 

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "PCharacter.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI, meta = (CannotImplementInterfaceInBlueprint))
class UPCharacter : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class HOTW_FOH_UE4_API IPCharacter
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.
public:
	virtual void CharacterMove(float Direction) = 0;
	
	virtual void CharacterJumpStart() = 0;
	
	virtual void CharacterJumpEnd() = 0;
	
	virtual void CharacterActionStart() = 0;
	
	virtual void CharacterActionHold() = 0;
	
	virtual void CharacterActionEnd() = 0;
	
	virtual void CharacterInteractionStart() = 0;
	
	virtual void CharacterInteractionEnd() = 0;
	
	virtual void CharacterActivate() = 0;
	
	virtual void CharacterDeactivate() = 0;
};
