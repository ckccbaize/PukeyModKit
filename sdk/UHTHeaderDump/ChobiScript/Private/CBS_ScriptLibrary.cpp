#include "CBS_ScriptLibrary.h"

UCBS_ScriptLibrary::UCBS_ScriptLibrary() {
}

UCBS_ScriptInstance* UCBS_ScriptLibrary::RunScript(UObject* WorldContextObject, UCBS_ScriptAsset* Asset, UObject* OptionalObject, const FCBS_ScriptArgs& Args) {
    return NULL;
}

bool UCBS_ScriptLibrary::IsAnyScriptRunning(UObject* WorldContextObject) {
    return false;
}

void UCBS_ScriptLibrary::AbortAllScripts(UObject* WorldContextObject) {
}


