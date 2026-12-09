#include "CBS_AsyncAction_RunScript.h"
#include "Templates/SubclassOf.h"

UCBS_AsyncAction_RunScript::UCBS_AsyncAction_RunScript() {
    this->WorldContextObject = NULL;
    this->Asset = NULL;
    this->OptionalObject = NULL;
    this->ContextClassOverride = NULL;
    this->ActiveInstance = NULL;
}

UCBS_AsyncAction_RunScript* UCBS_AsyncAction_RunScript::RunScriptAsync(UObject* NewWorldContextObject, UCBS_ScriptAsset* NewAsset, UObject* NewOptionalObject, TSubclassOf<UCBS_ExecutionContext> NewContextClassOverride, const FCBS_ScriptArgs& NewArgs) {
    return NULL;
}


