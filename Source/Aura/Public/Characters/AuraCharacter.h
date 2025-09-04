// Copyright Jason

#pragma once

#include "CoreMinimal.h"
#include "Characters/CharacterBase.h"
#include "Player/AuraPlayerState.h"
#include "AuraCharacter.generated.h"

class USpringArmComponent;
class UCameraComponent;
class AAuraPlayerState;
class AAuraBaseHUD;

UCLASS()
class AURA_API AAuraCharacter : public ACharacterBase
{
	GENERATED_BODY()

public:
	AAuraCharacter();

	virtual void PossessedBy(AController* NewController) override;
	virtual void OnRep_PlayerState() override;
	
private:

	void InitAbilityActorInfo();
	UPROPERTY(VisibleAnywhere)
	TObjectPtr<USpringArmComponent> SpringArm;

	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UCameraComponent> Camera;
	
};