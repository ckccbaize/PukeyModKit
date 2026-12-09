#include "CBS_Command.h"
#include "Templates/SubclassOf.h"

UCBS_Command::UCBS_Command() {
    this->RequiredContextClass = NULL;
}

void UCBS_Command::RunSectionThenFinish(FName SectionPropertyName) {
}

UCBS_ScriptInstance* UCBS_Command::GetInstance() const {
    return NULL;
}

bool UCBS_Command::GetDetailsChipColor_Implementation(FLinearColor& OutColor) const {
    return false;
}

FText UCBS_Command::GetDebugLabel_Implementation() const {
    return FText::GetEmpty();
}

UCBS_ExecutionContext* UCBS_Command::GetContextAs(TSubclassOf<UCBS_ExecutionContext> ContextClass) const {
    return NULL;
}

void UCBS_Command::FinishOnNextTick() {
}

void UCBS_Command::FinishExecute() {
}

void UCBS_Command::FinishAfterSeconds(float Seconds) {
}

void UCBS_Command::Execute_Implementation() {
}

FString UCBS_Command::BuildDetailsTitle_Implementation() const {
    return TEXT("");
}


