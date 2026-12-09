#include "CBS_Condition.h"
#include "Templates/SubclassOf.h"

UCBS_Condition::UCBS_Condition() {
    this->bNegate = false;
}

FText UCBS_Condition::GetDebugLabel_Implementation() const {
    return FText::GetEmpty();
}

UCBS_ExecutionContext* UCBS_Condition::GetContextAs(TSubclassOf<UCBS_ExecutionContext> ContextClass) const {
    return NULL;
}

bool UCBS_Condition::Evaluate_Implementation() const {
    return false;
}


