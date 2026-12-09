#include "CBS_ExecutionContext.h"

UCBS_ExecutionContext::UCBS_ExecutionContext() {
    this->ResultIndex = 0;
}

void UCBS_ExecutionContext::SetResultTag(FGameplayTag InTag) {
}

void UCBS_ExecutionContext::SetResultIndex(int32 InIndex) {
}

void UCBS_ExecutionContext::SetNamedObject(FName Name, UObject* Object) {
}

void UCBS_ExecutionContext::SetArgTag(FName Key, FGameplayTag Value) {
}

void UCBS_ExecutionContext::SetArgs(const FCBS_ScriptArgs& InArgs) {
}

void UCBS_ExecutionContext::SetArgInt(FName Key, int32 Value) {
}

void UCBS_ExecutionContext::SetArgBool(FName Key, bool Value) {
}

UObject* UCBS_ExecutionContext::ResolveTaggedAsset_Implementation(FGameplayTag Tag, UClass* ExpectedClass) {
    return NULL;
}

void UCBS_ExecutionContext::Initialize_Implementation(UObject* InWorldContextObject, UObject* InOptionalObject) {
}

FGameplayTag UCBS_ExecutionContext::GetResultTag() const {
    return FGameplayTag{};
}

int32 UCBS_ExecutionContext::GetResultIndex() const {
    return 0;
}

UObject* UCBS_ExecutionContext::GetOptionalObject() const {
    return NULL;
}

UObject* UCBS_ExecutionContext::GetNamedObject(FName Name) const {
    return NULL;
}

FCBS_ScriptArgs UCBS_ExecutionContext::GetArgs() const {
    return FCBS_ScriptArgs{};
}

bool UCBS_ExecutionContext::FindArgTag(FName Key, FGameplayTag& OutValue) const {
    return false;
}

bool UCBS_ExecutionContext::FindArgInt(FName Key, int32& OutValue) const {
    return false;
}

bool UCBS_ExecutionContext::FindArgBool(FName Key, bool& OutValue) const {
    return false;
}

void UCBS_ExecutionContext::ClearResults() {
}


