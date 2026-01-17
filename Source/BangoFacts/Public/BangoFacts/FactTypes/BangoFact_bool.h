#pragma once

#include "BangoFacts/FactTypes/Base/BangoFactBase.h"
#include "BangoFacts/Subsystems/BangoFactSubsystem.h"

#include "BangoFact_bool.generated.h"

USTRUCT()
struct FBangoFact_bool : public FBangoFactBase
{
	GENERATED_BODY()

	BANGO_GENERATED_BODY(bool);
	
	UPROPERTY()
	bool Value = false;
};

DEFINE_BANGO_FACT_GETSET(bool);