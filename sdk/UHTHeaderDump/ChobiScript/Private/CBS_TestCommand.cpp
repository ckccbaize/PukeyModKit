#include "CBS_TestCommand.h"

UCBS_TestCommand::UCBS_TestCommand() {
    this->Result = ECBS_ExecResult::Completed;
    this->bFinishSynchronously = false;
    this->ExecuteCallCount = 0;
}


