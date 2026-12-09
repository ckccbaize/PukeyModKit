#include "CBS_TestCallTarget.h"

UCBS_TestCallTarget::UCBS_TestCallTarget() {
}

void UCBS_TestCallTarget::ReceiveVector(FVector Value) {
}

void UCBS_TestCallTarget::ReceiveValues(int32 Count, float Ratio, bool bEnabled, const FString& Label, FName Name, FText Text, ECBS_TestCallMode Mode, FGameplayTag Tag) {
}

void UCBS_TestCallTarget::ReceiveSignedMode(ECBS_TestSignedCallMode Mode) {
}

void UCBS_TestCallTarget::ReceiveReference(int32& Value) {
}

void UCBS_TestCallTarget::ReceiveName(FName Name) {
}

void UCBS_TestCallTarget::ReceiveByteMode(uint8 Mode) {
}

int32 UCBS_TestCallTarget::PingWithReturn() {
    return 0;
}

void UCBS_TestCallTarget::PingWithArg(int32 V) {
}

void UCBS_TestCallTarget::Ping() {
}


