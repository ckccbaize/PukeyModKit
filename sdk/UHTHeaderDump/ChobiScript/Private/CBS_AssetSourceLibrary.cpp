#include "CBS_AssetSourceLibrary.h"

UCBS_AssetSourceLibrary::UCBS_AssetSourceLibrary() {
}

UObject* UCBS_AssetSourceLibrary::ResolveAssetSourceForCondition(const FInstancedStruct& Source, UCBS_Condition* Condition, UClass* ExpectedClass) {
    return NULL;
}

UObject* UCBS_AssetSourceLibrary::ResolveAssetSourceForCommand(const FInstancedStruct& Source, UCBS_Command* Command, UClass* ExpectedClass) {
    return NULL;
}


