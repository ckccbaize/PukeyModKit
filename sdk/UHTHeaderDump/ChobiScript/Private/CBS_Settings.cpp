#include "CBS_Settings.h"

UCBS_Settings::UCBS_Settings() {
    this->KeywordStripPrefixes.AddDefaulted(4);
    this->AssetNameSearchRoots.AddDefaulted(1);
    this->MaxNestedScriptDepth = 8;
    this->MaxJumpsWithoutWait = 1000;
    this->AdditionalCommandClasses.AddDefaulted(6);
    this->bRequireExplicitTextKeys = false;
    this->bUseCanonicalScriptFiles = true;
}


