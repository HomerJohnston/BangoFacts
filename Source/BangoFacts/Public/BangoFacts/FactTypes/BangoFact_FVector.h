#pragma once

#include "BangoFacts/FactTypes/Base/BangoFactBase.h"
#include "BangoFacts/Subsystems/BangoFactSubsystem.h"

#include "BangoFact_FVector.generated.h"

USTRUCT()
struct FBangoFact_FVector : public FBangoFactBase
{
	GENERATED_BODY()
	
	BANGO_GENERATED_BODY(FVector);
	
	UPROPERTY()
	FVector Value = FVector::ZeroVector;
};

DEFINE_BANGO_FACT_GETSET(FVector);