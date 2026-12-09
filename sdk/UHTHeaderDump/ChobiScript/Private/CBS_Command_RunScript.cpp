#include "CBS_Command_RunScript.h"
#include "CBS_ExecutionContext.h"

UCBS_Command_RunScript::UCBS_Command_RunScript() {
    this->RequiredContextClass = UCBS_ExecutionContext::StaticClass();
}


