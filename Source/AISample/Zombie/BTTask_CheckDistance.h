// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/Tasks/BTTask_BlackboardBase.h"
#include "Zombie.h"
#include "BTTask_CheckDistance.generated.h"

//UENUM(BlueprintType)
//enum class ECondition : uint8
//{
//	LessTen = 0		UMETA(DisplayName = "<"),
//	GraterTen = 1	UMETA(DisplayName = ">")
//};

/**
 * 
 */
UCLASS()
class AISAMPLE_API UBTTask_CheckDistance : public UBTTask_BlackboardBase
{
	GENERATED_BODY()
public:
	//UBTTask_CheckDistance();
	//ECondition TargetCondition;
	//EZombieState TargetState;
	//float TargetDistance;
};
