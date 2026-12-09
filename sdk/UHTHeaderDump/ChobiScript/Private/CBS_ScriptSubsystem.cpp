#include "CBS_ScriptSubsystem.h"
#include "Templates/SubclassOf.h"

UCBS_ScriptSubsystem::UCBS_ScriptSubsystem() {
}

UCBS_ScriptInstance* UCBS_ScriptSubsystem::RunScript(UObject* WorldContextObject, UCBS_ScriptAsset* Asset, UObject* OptionalObject, TSubclassOf<UCBS_ExecutionContext> ContextClassOverride, const FCBS_ScriptArgs& Args) {
    return NULL;
}

void UCBS_ScriptSubsystem::ReleaseInstance(UCBS_ScriptInstance* Instance) {
}

bool UCBS_ScriptSubsystem::IsAnyScriptRunning() const {
    return false;
}

TArray<UCBS_ScriptInstance*> UCBS_ScriptSubsystem::GetRunningInstances() const {
    return TArray<UCBS_ScriptInstance*>();
}

UCBS_ScriptInstance* UCBS_ScriptSubsystem::CreateInstance(UObject* WorldContextObject, UCBS_ScriptAsset* Asset, UObject* OptionalObject, TSubclassOf<UCBS_ExecutionContext> ContextClassOverride, const FCBS_ScriptArgs& Args) {
    return NULL;
}

void UCBS_ScriptSubsystem::AbortAll() {
}


