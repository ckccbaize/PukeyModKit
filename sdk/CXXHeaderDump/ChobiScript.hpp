#ifndef UE4SS_SDK_ChobiScript_HPP
#define UE4SS_SDK_ChobiScript_HPP

#include "ChobiScript_enums.hpp"

struct FCBS_AssetSource
{
}; // Size: 0x8

struct FCBS_AssetSource_Asset : public FCBS_AssetSource
{
    FSoftObjectPath Path;                                                             // 0x0008 (size: 0x20)
    class UObject* Loaded;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FCBS_AssetSource_Tag : public FCBS_AssetSource
{
    FGameplayTag Tag;                                                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCBS_CallArgument
{
    ECBS_CallArgumentKind Kind;                                                       // 0x0000 (size: 0x1)
    FString Text;                                                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCBS_ClassSource
{
}; // Size: 0x8

struct FCBS_ClassSource_Class : public FCBS_ClassSource
{
    FSoftClassPath Path;                                                              // 0x0008 (size: 0x20)
    UClass* Loaded;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FCBS_CompileMessage
{
    ECBS_CompileMessageSeverity Severity;                                             // 0x0000 (size: 0x1)
    int32 Line;                                                                       // 0x0004 (size: 0x4)
    int32 Column;                                                                     // 0x0008 (size: 0x4)
    FString Message;                                                                  // 0x0010 (size: 0x10)
    FString Keyword;                                                                  // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCBS_CompiledFingerprint
{
    uint64 SourceHash;                                                                // 0x0000 (size: 0x8)
    int32 CompilerVersion;                                                            // 0x0008 (size: 0x4)
    uint64 SchemaFingerprint;                                                         // 0x0010 (size: 0x8)
    uint64 SettingsFingerprint;                                                       // 0x0018 (size: 0x8)
    FGuid TextNamespaceGuid;                                                          // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FCBS_JumpStep
{
    FName Section;                                                                    // 0x0000 (size: 0x8)
    int32 Index;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FCBS_ScriptArgs
{
    TMap<FName, FGameplayTag> Tags;                                                   // 0x0000 (size: 0x50)
    TMap<FName, int32> Ints;                                                          // 0x0050 (size: 0x50)
    TMap<FName, bool> Bools;                                                          // 0x00A0 (size: 0x50)

}; // Size: 0xF0

struct FCBS_ScriptThumbnail
{
    TSoftObjectPtr<class UTexture2D> Image;                                           // 0x0000 (size: 0x28)
    bool bDisableCommandImage;                                                        // 0x0028 (size: 0x1)
    bool bOverrideBackgroundColor;                                                    // 0x0029 (size: 0x1)
    FLinearColor BackgroundColor;                                                     // 0x002C (size: 0x10)
    bool bHideDescription;                                                            // 0x003C (size: 0x1)

}; // Size: 0x40

class UCBS_AssetSourceLibrary : public UBlueprintFunctionLibrary
{

    void ResolveAssetSourceForCondition(const FInstancedStruct& Source, class UCBS_Condition* Condition, UClass* ExpectedClass);
    void ResolveAssetSourceForCommand(const FInstancedStruct& Source, class UCBS_Command* Command, UClass* ExpectedClass);
}; // Size: 0x28

class UCBS_AsyncAction_RunScript : public UBlueprintAsyncActionBase
{
    FCBS_AsyncAction_RunScriptOnStarted OnStarted;                                    // 0x0030 (size: 0x10)
    void CBS_AsyncScriptEvent(class UCBS_ScriptInstance* Instance);
    FCBS_AsyncAction_RunScriptOnCompleted OnCompleted;                                // 0x0040 (size: 0x10)
    void CBS_AsyncScriptEvent(class UCBS_ScriptInstance* Instance);
    FCBS_AsyncAction_RunScriptOnAborted OnAborted;                                    // 0x0050 (size: 0x10)
    void CBS_AsyncScriptEvent(class UCBS_ScriptInstance* Instance);
    FCBS_AsyncAction_RunScriptOnFailed OnFailed;                                      // 0x0060 (size: 0x10)
    void CBS_AsyncScriptEvent(class UCBS_ScriptInstance* Instance);
    class UObject* WorldContextObject;                                                // 0x0070 (size: 0x8)
    class UCBS_ScriptAsset* Asset;                                                    // 0x0078 (size: 0x8)
    class UObject* OptionalObject;                                                    // 0x0080 (size: 0x8)
    TSubclassOf<class UCBS_ExecutionContext> ContextClassOverride;                    // 0x0088 (size: 0x8)
    FCBS_ScriptArgs Args;                                                             // 0x0090 (size: 0xF0)
    class UCBS_ScriptInstance* ActiveInstance;                                        // 0x0180 (size: 0x8)

    void RunScriptAsync(class UObject* WorldContextObject, class UCBS_ScriptAsset* Asset, class UObject* OptionalObject, TSubclassOf<class UCBS_ExecutionContext> ContextClassOverride, const FCBS_ScriptArgs& Args);
}; // Size: 0x190

class UCBS_Command : public UObject
{
    TSubclassOf<class UCBS_ExecutionContext> RequiredContextClass;                    // 0x0028 (size: 0x8)
    TWeakObjectPtr<class UCBS_ScriptInstance> ActiveInstance;                         // 0x0030 (size: 0x8)
    TWeakObjectPtr<class UWorld> TimerWorld;                                          // 0x0038 (size: 0x8)

    void RunSectionThenFinish(FName SectionPropertyName);
    void GetInstance();
    void GetDetailsChipColor(FLinearColor& OutColor);
    void GetDebugLabel();
    void GetContextAs(TSubclassOf<class UCBS_ExecutionContext> ContextClass);
    void FinishOnNextTick();
    void FinishExecute();
    void FinishAfterSeconds(float Seconds);
    void Execute();
    void BuildDetailsTitle();
}; // Size: 0x80

class UCBS_Command_CallFunction : public UCBS_Command
{
    FName FunctionName;                                                               // 0x0080 (size: 0x8)
    TArray<FCBS_CallArgument> Args;                                                   // 0x0088 (size: 0x10)

}; // Size: 0x98

class UCBS_Command_Case : public UCBS_Command
{
    TArray<UCBS_Condition*> Conditions;                                               // 0x0080 (size: 0x10)
    TArray<UCBS_Command*> Commands;                                                   // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UCBS_Command_Comment : public UCBS_Command
{
    FString Text;                                                                     // 0x0080 (size: 0x10)

}; // Size: 0x90

class UCBS_Command_Dialogue : public UCBS_Command
{
    FName Speaker;                                                                    // 0x0080 (size: 0x8)
    FText Text;                                                                       // 0x0088 (size: 0x10)

}; // Size: 0x98

class UCBS_Command_If : public UCBS_Command
{
    TArray<UCBS_Condition*> Conditions;                                               // 0x0080 (size: 0x10)
    TArray<UCBS_Command*> ThenCommands;                                               // 0x0090 (size: 0x10)
    TArray<UCBS_Command*> ElseCommands;                                               // 0x00A0 (size: 0x10)

}; // Size: 0xB0

class UCBS_Command_Jump : public UCBS_Command
{
    FName Label;                                                                      // 0x0080 (size: 0x8)
    TArray<FCBS_JumpStep> TargetPath;                                                 // 0x0088 (size: 0x10)
    bool bBackward;                                                                   // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UCBS_Command_Label : public UCBS_Command
{
    FName Name;                                                                       // 0x0080 (size: 0x8)

}; // Size: 0x88

class UCBS_Command_Log : public UCBS_Command
{
    FString Text;                                                                     // 0x0080 (size: 0x10)
    ECBS_LogVerbosity Verbosity;                                                      // 0x0090 (size: 0x1)

}; // Size: 0x98

class UCBS_Command_Random : public UCBS_Command
{
    TArray<UCBS_Command_Weight*> Candidates;                                          // 0x0080 (size: 0x10)
    TArray<UCBS_Command*> SelectedCandidate;                                          // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UCBS_Command_RunScript : public UCBS_Command
{
    FInstancedStruct Script;                                                          // 0x0080 (size: 0x10)
    TArray<UCBS_Command*> SubCommands;                                                // 0x0090 (size: 0x10)

}; // Size: 0xD8

class UCBS_Command_Switch : public UCBS_Command
{
    TArray<UCBS_Command_Case*> Cases;                                                 // 0x0080 (size: 0x10)
    TArray<UCBS_Command*> SelectedCase;                                               // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UCBS_Command_Wait : public UCBS_Command
{
    float Seconds;                                                                    // 0x0080 (size: 0x4)

}; // Size: 0x88

class UCBS_Command_Weight : public UCBS_Command
{
    float Weight;                                                                     // 0x0080 (size: 0x4)
    TArray<UCBS_Command*> Commands;                                                   // 0x0088 (size: 0x10)

}; // Size: 0x98

class UCBS_Condition : public UObject
{
    bool bNegate;                                                                     // 0x0028 (size: 0x1)
    TWeakObjectPtr<class UCBS_ScriptInstance> ActiveInstance;                         // 0x002C (size: 0x8)

    void GetDebugLabel();
    void GetContextAs(TSubclassOf<class UCBS_ExecutionContext> ContextClass);
    void Evaluate();
}; // Size: 0x38

class UCBS_Condition_ArgBool : public UCBS_Condition
{
    FName Key;                                                                        // 0x0038 (size: 0x8)

}; // Size: 0x40

class UCBS_Condition_ArgInt : public UCBS_Condition
{
    FName Key;                                                                        // 0x0038 (size: 0x8)
    ECBS_CompareOp Op;                                                                // 0x0040 (size: 0x1)
    int32 Value;                                                                      // 0x0044 (size: 0x4)

}; // Size: 0x48

class UCBS_Condition_ArgTag : public UCBS_Condition
{
    FName Key;                                                                        // 0x0038 (size: 0x8)
    FGameplayTag Tag;                                                                 // 0x0040 (size: 0x8)

}; // Size: 0x48

class UCBS_Condition_Bool : public UCBS_Condition
{
    bool Value;                                                                       // 0x0038 (size: 0x1)

}; // Size: 0x40

class UCBS_Condition_Random : public UCBS_Condition
{
    float Probability;                                                                // 0x0038 (size: 0x4)

}; // Size: 0x40

class UCBS_Condition_ResultIndex : public UCBS_Condition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UCBS_Condition_ResultTag : public UCBS_Condition
{
    FGameplayTag Tag;                                                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

class UCBS_ExecutionContext : public UObject
{
    TMap<FName, UObject*> NamedObjects;                                               // 0x0028 (size: 0x50)
    TWeakObjectPtr<class UObject> WorldContextObject;                                 // 0x0078 (size: 0x8)
    TWeakObjectPtr<class UObject> OptionalObject;                                     // 0x0080 (size: 0x8)
    FCBS_ScriptArgs Args;                                                             // 0x0088 (size: 0xF0)
    FGameplayTag ResultTag;                                                           // 0x0178 (size: 0x8)
    int32 ResultIndex;                                                                // 0x0180 (size: 0x4)

    void SetResultTag(FGameplayTag InTag);
    void SetResultIndex(int32 InIndex);
    void SetNamedObject(FName Name, class UObject* Object);
    void SetArgTag(FName Key, FGameplayTag Value);
    void SetArgs(const FCBS_ScriptArgs& InArgs);
    void SetArgInt(FName Key, int32 Value);
    void SetArgBool(FName Key, bool Value);
    void ResolveTaggedAsset(FGameplayTag Tag, UClass* ExpectedClass);
    void Initialize(class UObject* InWorldContextObject, class UObject* InOptionalObject);
    void GetResultTag();
    void GetResultIndex();
    void GetOptionalObject();
    void GetNamedObject(FName Name);
    void GetArgs();
    void FindArgTag(FName Key, FGameplayTag& OutValue);
    void FindArgInt(FName Key, int32& OutValue);
    void FindArgBool(FName Key, bool& OutValue);
    void ClearResults();
}; // Size: 0x188

class UCBS_ScriptAsset : public UDataAsset
{
    FText Description;                                                                // 0x0028 (size: 0x10)
    FString SourceText;                                                               // 0x0038 (size: 0x10)
    TArray<UCBS_Command*> Commands;                                                   // 0x0048 (size: 0x10)
    FCBS_CompiledFingerprint Fingerprint;                                             // 0x0058 (size: 0x30)
    FGuid TextNamespaceGuid;                                                          // 0x0088 (size: 0x10)

    void RunInPIE();
    void ExportToText();
    void Compile();
}; // Size: 0xA0

class UCBS_ScriptInstance : public UObject
{
    TArray<UCBS_Command*> RuntimeCommands;                                            // 0x0088 (size: 0x10)
    TArray<UCBS_Command*> RetiredCommands;                                            // 0x0098 (size: 0x10)
    TArray<UCBS_Command*> TestSourceCommands;                                         // 0x00A8 (size: 0x10)
    class UCBS_Command_Jump* PendingJump;                                             // 0x00B8 (size: 0x8)
    class UCBS_ExecutionContext* Context;                                             // 0x00C0 (size: 0x8)
    class UCBS_Command* CurrentCommand;                                               // 0x00C8 (size: 0x8)
    TWeakObjectPtr<class UCBS_ScriptAsset> SourceAsset;                               // 0x00D0 (size: 0x8)
    TWeakObjectPtr<class UObject> WorldContextObject;                                 // 0x00D8 (size: 0x8)
    TWeakObjectPtr<class UWorld> HostWorld;                                           // 0x00E0 (size: 0x8)
    TWeakObjectPtr<class UCBS_ScriptSubsystem> OwningSubsystem;                       // 0x00E8 (size: 0x8)

    void Start(class UCBS_ScriptAsset* Asset, class UCBS_ExecutionContext* InContext);
    void SetFastForward(bool bEnabled);
    void IsFastForward();
    void GetState();
    void GetSourceRevision();
    void GetSourceAsset();
    void GetCurrentSectionProperty();
    void GetCurrentCommand();
    void GetContext();
    void Abort();
}; // Size: 0x138

class UCBS_ScriptLibrary : public UBlueprintFunctionLibrary
{

    void RunScript(class UObject* WorldContextObject, class UCBS_ScriptAsset* Asset, class UObject* OptionalObject, const FCBS_ScriptArgs& Args);
    void IsAnyScriptRunning(class UObject* WorldContextObject);
    void AbortAllScripts(class UObject* WorldContextObject);
}; // Size: 0x28

class UCBS_ScriptSubsystem : public UGameInstanceSubsystem
{
    FCBS_ScriptSubsystemOnInstanceStarted OnInstanceStarted;                          // 0x0030 (size: 0x10)
    void CBS_OnSubsystemInstanceStarted(class UCBS_ScriptInstance* Instance);
    FCBS_ScriptSubsystemOnInstanceFinished OnInstanceFinished;                        // 0x0040 (size: 0x10)
    void CBS_OnSubsystemInstanceFinished(class UCBS_ScriptInstance* Instance, bool bAborted);
    TArray<UCBS_ScriptInstance*> RunningInstances;                                    // 0x0050 (size: 0x10)

    void RunScript(class UObject* WorldContextObject, class UCBS_ScriptAsset* Asset, class UObject* OptionalObject, TSubclassOf<class UCBS_ExecutionContext> ContextClassOverride, const FCBS_ScriptArgs& Args);
    void ReleaseInstance(class UCBS_ScriptInstance* Instance);
    void IsAnyScriptRunning();
    void GetRunningInstances();
    void CreateInstance(class UObject* WorldContextObject, class UCBS_ScriptAsset* Asset, class UObject* OptionalObject, TSubclassOf<class UCBS_ExecutionContext> ContextClassOverride, const FCBS_ScriptArgs& Args);
    void AbortAll();
}; // Size: 0x68

class UCBS_Settings : public UDeveloperSettings
{
    TSoftClassPtr<UCBS_ExecutionContext> DefaultContextClass;                         // 0x0038 (size: 0x28)
    TSoftClassPtr<UCBS_Command_Dialogue> DialogueCommandClass;                        // 0x0060 (size: 0x28)
    TArray<FString> KeywordStripPrefixes;                                             // 0x0088 (size: 0x10)
    TArray<FString> AssetNameSearchRoots;                                             // 0x0098 (size: 0x10)
    int32 MaxNestedScriptDepth;                                                       // 0x00A8 (size: 0x4)
    int32 MaxJumpsWithoutWait;                                                        // 0x00AC (size: 0x4)
    TArray<TSoftClassPtr<UCBS_Command>> AdditionalCommandClasses;                     // 0x00B0 (size: 0x10)
    TArray<TSoftClassPtr<UCBS_Condition>> AdditionalConditionClasses;                 // 0x00C0 (size: 0x10)
    bool bRequireExplicitTextKeys;                                                    // 0x00D0 (size: 0x1)
    bool bUseCanonicalScriptFiles;                                                    // 0x00D1 (size: 0x1)

}; // Size: 0xD8

class UCBS_TestAbortCase : public UCBS_Command_Case
{
}; // Size: 0xA0

class UCBS_TestAbortCondition : public UCBS_Condition
{
    class UCBS_ScriptInstance* InstanceToAbort;                                       // 0x0038 (size: 0x8)

}; // Size: 0x48

class UCBS_TestAbortRandom : public UCBS_Command_Random
{
}; // Size: 0xA0

class UCBS_TestAbortRunScript : public UCBS_Command_RunScript
{
}; // Size: 0xD8

class UCBS_TestAbortSwitch : public UCBS_Command_Switch
{
}; // Size: 0xA0

class UCBS_TestAbortWeight : public UCBS_Command_Weight
{
}; // Size: 0x98

class UCBS_TestArgsCaptureContext : public UCBS_ExecutionContext
{
}; // Size: 0x188

class UCBS_TestAssetSourceContext : public UCBS_ExecutionContext
{
    class UObject* ResolvedObject;                                                    // 0x0188 (size: 0x8)

}; // Size: 0x1A0

class UCBS_TestAsyncScriptObserver : public UObject
{

    void HandleCompleted(class UCBS_ScriptInstance* Instance);
    void HandleAborted(class UCBS_ScriptInstance* Instance);
}; // Size: 0x30

class UCBS_TestCallTarget : public UObject
{

    void ReceiveVector(FVector Value);
    void ReceiveValues(int32 Count, float Ratio, bool bEnabled, FString Label, FName Name, FText Text, ECBS_TestCallMode Mode, FGameplayTag Tag);
    void ReceiveSignedMode(ECBS_TestSignedCallMode Mode);
    void ReceiveReference(int32& Value);
    void ReceiveName(FName Name);
    void ReceiveByteMode(uint8 Mode);
    void PingWithReturn();
    void PingWithArg(int32 V);
    void Ping();
}; // Size: 0xA0

class UCBS_TestCleanupDuringInitContext : public UCBS_ExecutionContext
{
}; // Size: 0x188

class UCBS_TestCommand : public UCBS_Command
{
    FString Label;                                                                    // 0x0080 (size: 0x10)
    FString AbortTag;                                                                 // 0x0090 (size: 0x10)
    ECBS_ExecResult Result;                                                           // 0x00A0 (size: 0x1)
    bool bFinishSynchronously;                                                        // 0x00A1 (size: 0x1)
    int32 ExecuteCallCount;                                                           // 0x00A4 (size: 0x4)

}; // Size: 0xA8

class UCBS_TestConditionalJump : public UCBS_Command_Jump
{
}; // Size: 0xA0

class UCBS_TestDelayedJump : public UCBS_Command_Jump
{
}; // Size: 0xA0

class UCBS_TestDelegateOwner : public UObject
{
}; // Size: 0x40

class UCBS_TestFinishWhenCommand : public UCBS_Command
{
    class UCBS_TestDelegateOwner* DelegateOwner;                                      // 0x0080 (size: 0x8)

}; // Size: 0x88

class UCBS_TestIfCommand : public UCBS_Command_If
{
}; // Size: 0xC0

class UCBS_TestJumpCounterCommand : public UCBS_Command
{
}; // Size: 0x80

class UCBS_TestNextTickCommand : public UCBS_Command
{
}; // Size: 0x80

class UCBS_TestReleaseOnAbortCommand : public UCBS_Command
{
    class UCBS_ScriptSubsystem* Subsystem;                                            // 0x0080 (size: 0x8)

}; // Size: 0x90

class UCBS_TestSectionCallbackCommand : public UCBS_Command
{
    TArray<UCBS_Command*> Children;                                                   // 0x0080 (size: 0x10)

}; // Size: 0x98

class UCBS_TestSectionCommand : public UCBS_Command
{
    TArray<UCBS_Command*> Children;                                                   // 0x0080 (size: 0x10)

}; // Size: 0x98

class UCBS_TestSetResultCommand : public UCBS_Command
{
    FGameplayTag ResultTag;                                                           // 0x0080 (size: 0x8)
    int32 ResultIndex;                                                                // 0x0088 (size: 0x4)

}; // Size: 0x90

class UCBS_TestSubsystemObserver : public UObject
{

    void HandleFinished(class UCBS_ScriptInstance* Instance, bool bAborted);
}; // Size: 0x30

class UCBS_TestWeakSectionCommand : public UCBS_Command
{
    TArray<TWeakObjectPtr<class UCBS_Command>> WeakChildren;                          // 0x0080 (size: 0x10)

}; // Size: 0x90

class UCBS_TestWorldProxy : public UObject
{
    class UWorld* World;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

#endif
