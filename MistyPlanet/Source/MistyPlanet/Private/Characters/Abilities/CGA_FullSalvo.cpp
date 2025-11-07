
#include "Characters/Abilities/CGA_FullSalvo.h"
#include "AbilitySystemComponent.h"

UCGA_FullSalvo::UCGA_FullSalvo()
	: UCharacterGameplayAbility() // 调用基类构造函数
{
	// Constructor logic (if needed)
}

void UCGA_FullSalvo::BeforeAtk()
{
	SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.RecoveringNum")), 0);
	SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.FullNum")), 0);
	SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.EmptyNum")), 1);
}

void UCGA_FullSalvo::AfterAtk()
{
	SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.RecoveringNum")), 1);
	SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.EmptyNum")), 0);
	SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.FullNum")), 0);
}

