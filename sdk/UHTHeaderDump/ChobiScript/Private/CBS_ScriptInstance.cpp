#include "CBS_ScriptInstance.h"

UCBS_ScriptInstance::UCBS_ScriptInstance() {
    this->PendingJump = NULL;
    this->Context = NULL;
    this->CurrentCommand = NULL;
}

bool UCBS_ScriptInstance::Start(UCBS_ScriptAsset* Asset, UCBS_ExecutionContext* InContext) {
    return false;
}

void UCBS_ScriptInstance::SetFastForward(bool bEnabled) {
}

bool UCBS_ScriptInstance::IsFastForward() const {
    return false;
}

ECBS_InstanceState UCBS_ScriptInstance::GetState() const {
    return ECBS_InstanceState::Idle;
}

int32 UCBS_ScriptInstance::GetSourceRevision() const {
    return 0;
}

UCBS_ScriptAsset* UCBS_ScriptInstance::GetSourceAsset() const {
    return NULL;
}

FName UCBS_ScriptInstance::GetCurrentSectionProperty() const {
    return NAME_None;
}

UCBS_Command* UCBS_ScriptInstance::GetCurrentCommand() const {
    return NULL;
}

UCBS_ExecutionContext* UCBS_ScriptInstance::GetContext() const {
    return NULL;
}

void UCBS_ScriptInstance::Abort() {
}


