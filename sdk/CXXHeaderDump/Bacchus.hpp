#ifndef UE4SS_SDK_Bacchus_HPP
#define UE4SS_SDK_Bacchus_HPP

#include "Bacchus_enums.hpp"

struct FBCS_AbilityMontageFailureMessage
{
    class APlayerController* PlayerController;                                        // 0x0000 (size: 0x8)
    class AActor* AvatarActor;                                                        // 0x0008 (size: 0x8)
    FGameplayTagContainer FailureTags;                                                // 0x0010 (size: 0x20)
    class UAnimMontage* FailureMontage;                                               // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FBCS_AbilitySet_GameplayAbility
{
    TSubclassOf<class UBCS_GameplayAbility> Ability;                                  // 0x0000 (size: 0x8)
    int32 AbilityLevel;                                                               // 0x0008 (size: 0x4)
    FGameplayTag InputTag;                                                            // 0x000C (size: 0x8)

}; // Size: 0x18

struct FBCS_AbilitySet_GrantedHandles
{
    TArray<FGameplayAbilitySpecHandle> AbilitySpecHandles;                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBCS_AbilitySimpleFailureMessage
{
    class APlayerController* PlayerController;                                        // 0x0000 (size: 0x8)
    FGameplayTagContainer FailureTags;                                                // 0x0008 (size: 0x20)
    FText UserFacingReason;                                                           // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBCS_AbilityTagRelationship
{
    FGameplayTag AbilityTag;                                                          // 0x0000 (size: 0x8)
    FGameplayTagContainer AbilityTagsToBlock;                                         // 0x0008 (size: 0x20)
    FGameplayTagContainer AbilityTagsToCancel;                                        // 0x0028 (size: 0x20)
    FGameplayTagContainer ActivationRequiredTags;                                     // 0x0048 (size: 0x20)
    FGameplayTagContainer ActivationBlockedTags;                                      // 0x0068 (size: 0x20)

}; // Size: 0x88

struct FBCS_AchievementDefinition
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    FString PlatformApiName;                                                          // 0x0008 (size: 0x10)
    FName StatId;                                                                     // 0x0018 (size: 0x8)
    TArray<FName> StatIds;                                                            // 0x0020 (size: 0x10)
    int32 StatThreshold;                                                              // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FBCS_AchievementRecord
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    FDateTime UnlockedAtUtc;                                                          // 0x0008 (size: 0x8)
    bool bPending;                                                                    // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FBCS_AchievementStatDefinition
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    FString PlatformApiName;                                                          // 0x0008 (size: 0x10)
    EBCS_AchievementStatKind Kind;                                                    // 0x0018 (size: 0x1)
    int32 DrinkID;                                                                    // 0x001C (size: 0x4)
    int32 EndingID;                                                                   // 0x0020 (size: 0x4)
    TArray<FName> SourceAchievementIds;                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBCS_AchievementStatRecord
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    int32 Value;                                                                      // 0x0008 (size: 0x4)
    int32 PendingDelta;                                                               // 0x000C (size: 0x4)

}; // Size: 0x10

struct FBCS_AlcoholBGMEntry
{
    int32 MinAlcohol;                                                                 // 0x0000 (size: 0x4)
    TSoftObjectPtr<class USoundBase> Sound;                                           // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FBCS_ApproachMessageKeyVariant
{
    TSoftObjectPtr<class UBCS_KeyItemDataAsset> KeyItem;                              // 0x0000 (size: 0x28)
    int32 MinGameLevel;                                                               // 0x0028 (size: 0x4)
    FText Message;                                                                    // 0x0030 (size: 0x10)
    bool bShowAsDialogue;                                                             // 0x0040 (size: 0x1)
    FName Speaker;                                                                    // 0x0044 (size: 0x8)
    TSoftObjectPtr<class USoundBase> Voice;                                           // 0x0050 (size: 0x28)

}; // Size: 0x78

struct FBCS_ApproachMessageResolvedVariant
{
    FName KeyItemID;                                                                  // 0x0000 (size: 0x8)
    int32 MinGameLevel;                                                               // 0x0008 (size: 0x4)
    FText Message;                                                                    // 0x0010 (size: 0x10)
    bool bShowAsDialogue;                                                             // 0x0020 (size: 0x1)
    FName Speaker;                                                                    // 0x0024 (size: 0x8)
    class USoundBase* Voice;                                                          // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FBCS_BGMPlayParams
{
    float FadeInTime;                                                                 // 0x0000 (size: 0x4)
    float FadeOutTime;                                                                // 0x0004 (size: 0x4)
    bool bKeepPlaybackPosition;                                                       // 0x0008 (size: 0x1)
    float VolumeMultiplier;                                                           // 0x000C (size: 0x4)

}; // Size: 0x10

struct FBCS_BoardLiquidSettings
{
    float FillFrequencyHz;                                                            // 0x0000 (size: 0x4)
    float FillDampingRatio;                                                           // 0x0004 (size: 0x4)
    float FillOvershootMaxCm;                                                         // 0x0008 (size: 0x4)
    float InertiaScale;                                                               // 0x000C (size: 0x4)
    float TiltFrequencyHz;                                                            // 0x0010 (size: 0x4)
    float TiltDampingRatio;                                                           // 0x0014 (size: 0x4)
    float MaxSlope;                                                                   // 0x0018 (size: 0x4)
    float InertiaSmoothingSeconds;                                                    // 0x001C (size: 0x4)
    float SloshImpulse;                                                               // 0x0020 (size: 0x4)
    float SloshRepeatWindowSeconds;                                                   // 0x0024 (size: 0x4)
    float SloshRepeatScale;                                                           // 0x0028 (size: 0x4)
    float AgitationFromTiltSpeed;                                                     // 0x002C (size: 0x4)
    float AgitationFromFillSpeed;                                                     // 0x0030 (size: 0x4)
    float AgitationDecaySeconds;                                                      // 0x0034 (size: 0x4)
    float AgitationFromRotationSpeed;                                                 // 0x0038 (size: 0x4)
    float RotationAgitationMax;                                                       // 0x003C (size: 0x4)
    float RotationAgitationDecaySeconds;                                              // 0x0040 (size: 0x4)
    float WaveAmountRestCm;                                                           // 0x0044 (size: 0x4)
    float WaveAmountMaxCm;                                                            // 0x0048 (size: 0x4)
    float BubbleBaseRate;                                                             // 0x004C (size: 0x4)
    float BubblePerFillRate;                                                          // 0x0050 (size: 0x4)
    int32 BubbleBurstPerDrink;                                                        // 0x0054 (size: 0x4)
    int32 BubbleBurstMax;                                                             // 0x0058 (size: 0x4)
    float BubbleBurstSeconds;                                                         // 0x005C (size: 0x4)
    float TeleportDistanceCm;                                                         // 0x0060 (size: 0x4)
    float TeleportAngleDeg;                                                           // 0x0064 (size: 0x4)
    float MaxDeltaSeconds;                                                            // 0x0068 (size: 0x4)

}; // Size: 0x6C

struct FBCS_ButtonGuideGlyphs
{
    FString Keyboard;                                                                 // 0x0000 (size: 0x10)
    FString Xbox;                                                                     // 0x0010 (size: 0x10)
    FString PlayStation;                                                              // 0x0020 (size: 0x10)
    FString Switch;                                                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FBCS_ChallengeSkipOption
{
    int32 SkipCount;                                                                  // 0x0000 (size: 0x4)
    int32 Cost;                                                                       // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FBCS_ChobiEventMessage
{
    class UObject* Instigator;                                                        // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FBCS_ChobiPickKeyItemEntry
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FName KeyItemID;                                                                  // 0x0008 (size: 0x8)
    FVector Location;                                                                 // 0x0010 (size: 0x18)
    FRotator Rotation;                                                                // 0x0028 (size: 0x18)
    float Scale;                                                                      // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FBCS_DebugEndingScript
{
    int32 EndingID;                                                                   // 0x0000 (size: 0x4)
    TSoftObjectPtr<class UCBS_ScriptAsset> Script;                                    // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FBCS_DebugMediaPlayerEntry
{
    FString DisplayName;                                                              // 0x0000 (size: 0x10)
    TSoftObjectPtr<class UMediaPlayer> MediaPlayer;                                   // 0x0010 (size: 0x28)
    TSoftObjectPtr<class UMediaTexture> MediaTexture;                                 // 0x0038 (size: 0x28)

}; // Size: 0x60

struct FBCS_DeckData_Drink
{
    class UBCS_DrinkDataAsset* Drink;                                                 // 0x0000 (size: 0x8)
    int32 Number;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FBCS_DeferredHandCard
{
    class UPanelWidget* Page;                                                         // 0x0000 (size: 0x8)
    class UUserWidget* Card;                                                          // 0x0008 (size: 0x8)
    class UPanelSlot* Slot;                                                           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FBCS_DemoTextKey
{
    FString Table;                                                                    // 0x0000 (size: 0x10)
    FString Pattern;                                                                  // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FBCS_DialogueRequest
{
    FText Text;                                                                       // 0x0000 (size: 0x10)
    int32 RequestID;                                                                  // 0x0010 (size: 0x4)
    FName Speaker;                                                                    // 0x0014 (size: 0x8)
    EBCS_DialogueStyle Style;                                                         // 0x001C (size: 0x1)
    float TextSpeed;                                                                  // 0x0020 (size: 0x4)
    bool bIgnoreUserTextSpeed;                                                        // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FBCS_DifficultyFamSkillWeight
{
    TSoftObjectPtr<class UBCS_FamSkillItemDataAsset> SkillItem;                       // 0x0000 (size: 0x28)
    float Multiplier;                                                                 // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FBCS_DifficultyModifiers
{
    TArray<FBCS_DifficultyFamSkillWeight> FamSkillWeightMultipliers;                  // 0x0000 (size: 0x10)
    float SpecialDrinkRateMultiplier;                                                 // 0x0010 (size: 0x4)
    float DrinkRerollCostMultiplier;                                                  // 0x0014 (size: 0x4)
    float FamRuleChangeCostMultiplier;                                                // 0x0018 (size: 0x4)
    float TrickUseCoinCostMultiplier;                                                 // 0x001C (size: 0x4)
    float SoulCostMultiplier;                                                         // 0x0020 (size: 0x4)
    float XPMultiplier;                                                               // 0x0024 (size: 0x4)
    float FamAlcoholMaxMultiplier;                                                    // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FBCS_DifficultyPreview
{
    int32 Level;                                                                      // 0x0000 (size: 0x4)
    int32 MaxLevel;                                                                   // 0x0004 (size: 0x4)
    int32 EffectiveTotalXP;                                                           // 0x0008 (size: 0x4)
    int32 Coin;                                                                       // 0x000C (size: 0x4)
    int32 AlcoholMax;                                                                 // 0x0010 (size: 0x4)
    int32 LP;                                                                         // 0x0014 (size: 0x4)
    int32 InitialHandCount;                                                           // 0x0018 (size: 0x4)
    int32 HandLimit;                                                                  // 0x001C (size: 0x4)
    int32 AlcoholMaxBonus;                                                            // 0x0020 (size: 0x4)
    int32 LPBonus;                                                                    // 0x0024 (size: 0x4)
    int32 InitialHandCountBonus;                                                      // 0x0028 (size: 0x4)
    int32 HandLimitBonus;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

struct FBCS_DrinkDataList
{
    TArray<UBCS_DrinkDataAsset*> Drinks;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBCS_DrinkDeckPattern
{
    int32 StrongDrinkCount;                                                           // 0x0000 (size: 0x4)
    int32 WeakDrinkCount;                                                             // 0x0004 (size: 0x4)
    int32 Weight;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FBCS_DrinkDrawModifier
{
    float SpecialDrinkRateMultiplier;                                                 // 0x0000 (size: 0x4)
    bool bIgnoreBaseDrinkMinRate;                                                     // 0x0004 (size: 0x1)
    TArray<FBCS_DrinkTransformRule> AdditionalTransformRules;                         // 0x0008 (size: 0x10)
    TArray<int32> AllowedAlcohols;                                                    // 0x0018 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_DrinkDataAsset>> TemporarilyDrawableDrinks;      // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBCS_DrinkTransformRule
{
    EBCS_DrinkTransformSourceType SourceType;                                         // 0x0000 (size: 0x1)
    TSoftObjectPtr<class UBCS_DrinkDataAsset> SourceDrink;                            // 0x0008 (size: 0x28)
    EBCS_DrinkAlcoholType SourceAlcoholType;                                          // 0x0030 (size: 0x1)
    TSoftObjectPtr<class UBCS_DrinkDataAsset> TargetDrink;                            // 0x0038 (size: 0x28)
    int32 Rate;                                                                       // 0x0060 (size: 0x4)
    bool bRequireTargetUnlocked;                                                      // 0x0064 (size: 0x1)

}; // Size: 0x68

struct FBCS_EOSDeployment
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString SandboxId;                                                                // 0x0010 (size: 0x10)
    FString DeploymentId;                                                             // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FBCS_FamAnimationData
{
}; // Size: 0x1

struct FBCS_FamAnimationData_Flipbook : public FBCS_FamAnimationData
{
    TSoftObjectPtr<class UPaperFlipbook> FlipbookFront;                               // 0x0000 (size: 0x28)
    TSoftObjectPtr<class UPaperFlipbook> FlipbookBack;                                // 0x0028 (size: 0x28)
    bool bLooping;                                                                    // 0x0050 (size: 0x1)
    bool bKeepLoaded;                                                                 // 0x0051 (size: 0x1)

}; // Size: 0x58

struct FBCS_FamAnimationData_MediaSource : public FBCS_FamAnimationData
{
    class UMediaSource* MediaSource;                                                  // 0x0000 (size: 0x8)
    FMediaPlayerOptions MediaPlayerOptions;                                           // 0x0008 (size: 0xC8)
    bool bReopenOnReplay;                                                             // 0x00D0 (size: 0x1)

}; // Size: 0xD8

struct FBCS_FamMouthClip
{
    FString ClipName;                                                                 // 0x0000 (size: 0x10)
    FString MediaSourcePath;                                                          // 0x0010 (size: 0x10)
    FIntPoint SourceImageSize;                                                        // 0x0020 (size: 0x8)
    int32 FrameCount;                                                                 // 0x0028 (size: 0x4)
    int32 FrameRate;                                                                  // 0x002C (size: 0x4)
    FBCS_FamMouthShape SmallOpen;                                                     // 0x0030 (size: 0x58)
    FBCS_FamMouthShape LargeOpen;                                                     // 0x0088 (size: 0x58)

}; // Size: 0xE0

struct FBCS_FamMouthShape
{
    class UTexture2D* Texture;                                                        // 0x0000 (size: 0x8)
    TArray<UTexture2D*> ExtraTextures;                                                // 0x0008 (size: 0x10)
    FIntPoint ImagePosition;                                                          // 0x0018 (size: 0x8)
    FIntPoint ImageSize;                                                              // 0x0020 (size: 0x8)
    FIntPoint TexturePosition;                                                        // 0x0028 (size: 0x8)
    FIntPoint TextureSize;                                                            // 0x0030 (size: 0x8)
    TArray<int32> FrameOffsetY;                                                       // 0x0038 (size: 0x10)
    TArray<uint8> FrameVariants;                                                      // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FBCS_FamSkillItemDeckItem
{
    class UBCS_SkillItemDataAsset* SkillItemDataAsset;                                // 0x0000 (size: 0x8)
    int32 NeedRoundCount;                                                             // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FBCS_FamTrickGlowSettings
{
    float GlowDelay;                                                                  // 0x0000 (size: 0x4)
    float UIExtraDelay;                                                               // 0x0004 (size: 0x4)
    float DimGain;                                                                    // 0x0008 (size: 0x4)
    float DimInTime;                                                                  // 0x000C (size: 0x4)
    float DimHoldTime;                                                                // 0x0010 (size: 0x4)
    float DimOutTime;                                                                 // 0x0014 (size: 0x4)
    float SuggestHaloStrength;                                                        // 0x0018 (size: 0x4)
    float ActivateHaloStrength;                                                       // 0x001C (size: 0x4)
    float HaloT1;                                                                     // 0x0020 (size: 0x4)
    float HaloT2;                                                                     // 0x0024 (size: 0x4)
    float HaloT3;                                                                     // 0x0028 (size: 0x4)
    float HaloScale;                                                                  // 0x002C (size: 0x4)
    float EyeBoost;                                                                   // 0x0030 (size: 0x4)
    float PulseStartDelay;                                                            // 0x0034 (size: 0x4)
    float PulsePeriod;                                                                // 0x0038 (size: 0x4)
    float PulseHaloStrength;                                                          // 0x003C (size: 0x4)
    float PulseT1;                                                                    // 0x0040 (size: 0x4)
    float PulseT2;                                                                    // 0x0044 (size: 0x4)
    float PulseEyeBoost;                                                              // 0x0048 (size: 0x4)

}; // Size: 0x4C

struct FBCS_FontWarmupEntry
{
    TSoftObjectPtr<class UFont> Font;                                                 // 0x0000 (size: 0x28)
    FName Typeface;                                                                   // 0x0028 (size: 0x8)
    FString SampleText;                                                               // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FBCS_GameLevelAdvanceCondition
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    bool bRequireScriptApproval;                                                      // 0x0001 (size: 0x1)
    TArray<TSoftObjectPtr<class UBCS_KeyItemDataAsset>> RequiredKeyItems;             // 0x0008 (size: 0x10)
    int32 RequiredLevelWinCount;                                                      // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FBCS_GameLevelRoundData
{
    int32 InternalLevel;                                                              // 0x0000 (size: 0x4)
    int32 FamTableLevel;                                                              // 0x0004 (size: 0x4)
    int32 FamAlcoholMax;                                                              // 0x0008 (size: 0x4)
    int32 RerollCostBaseOverride;                                                     // 0x000C (size: 0x4)

}; // Size: 0x10

struct FBCS_GlassEffectToDrink
{
    float Multiplier;                                                                 // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FBCS_GlobalAppliedAbilityList
{
    TMap<UBCS_AbilitySystemComponent*, FGameplayAbilitySpecHandle> Handles;           // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FBCS_InputLockHandle
{
    int32 ID;                                                                         // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FBCS_KeyItemFadeSlot
{
    TWeakObjectPtr<class UPrimitiveComponent> Component;                              // 0x0000 (size: 0x8)
    int32 ElementIndex;                                                               // 0x0008 (size: 0x4)
    class UMaterialInterface* OriginalMaterial;                                       // 0x0010 (size: 0x8)
    TWeakObjectPtr<class UMaterialInstanceDynamic> FadeMaterial;                      // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FBCS_KeyItemReturnOnWin
{
    int32 LevelWinCount;                                                              // 0x0000 (size: 0x4)
    TArray<TSoftObjectPtr<class UBCS_KeyItemDataAsset>> KeyItems;                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBCS_KeyMapping
{
    FKey FromKey;                                                                     // 0x0000 (size: 0x18)
    FKey ToKey;                                                                       // 0x0018 (size: 0x18)

}; // Size: 0x30

struct FBCS_KeySwap
{
    FKey KeyA;                                                                        // 0x0000 (size: 0x18)
    FKey KeyB;                                                                        // 0x0018 (size: 0x18)

}; // Size: 0x30

struct FBCS_LevelUpParamDiff
{
    FString ParameterName;                                                            // 0x0000 (size: 0x10)
    FText DisplayName;                                                                // 0x0010 (size: 0x10)
    int32 OldValue;                                                                   // 0x0020 (size: 0x4)
    int32 NewValue;                                                                   // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FBCS_LocalizedTextDataRow : public FTableRowBase
{
    FText Description;                                                                // 0x0008 (size: 0x10)
    FText LocalizedText_JP;                                                           // 0x0018 (size: 0x10)
    FText LocalizedText_EN;                                                           // 0x0028 (size: 0x10)
    FText LocalizedText_ZH_CN;                                                        // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FBCS_ManagedSEEntry
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0008 (size: 0x8)
    class UAudioComponent* Component;                                                 // 0x0010 (size: 0x8)
    bool bShared;                                                                     // 0x0018 (size: 0x1)
    bool bStopping;                                                                   // 0x0019 (size: 0x1)

}; // Size: 0x20

struct FBCS_MoveKeyPreset
{
    FName PresetId;                                                                   // 0x0000 (size: 0x8)
    FText DisplayName;                                                                // 0x0008 (size: 0x10)
    FString TextKey;                                                                  // 0x0018 (size: 0x10)
    TArray<FBCS_KeySwap> KeySwaps;                                                    // 0x0028 (size: 0x10)
    TArray<FBCS_KeyMapping> KeyMappings;                                              // 0x0038 (size: 0x10)
    FString AutoSelectLayoutKeys;                                                     // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FBCS_MovieMaterialParameter
{
    float Brightness;                                                                 // 0x0000 (size: 0x4)
    float Saturation;                                                                 // 0x0004 (size: 0x4)
    FLinearColor TintColor;                                                           // 0x0008 (size: 0x10)
    float Contrast;                                                                   // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FBCS_NegaPulseTrack
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Peak;                                                                       // 0x0004 (size: 0x4)
    float Delay;                                                                      // 0x0008 (size: 0x4)
    float InTime;                                                                     // 0x000C (size: 0x4)
    float HoldTime;                                                                   // 0x0010 (size: 0x4)
    float OutTime;                                                                    // 0x0014 (size: 0x4)
    TEnumAsByte<EEasingFunc::Type> InEase;                                            // 0x0018 (size: 0x1)
    float InExponent;                                                                 // 0x001C (size: 0x4)
    TEnumAsByte<EEasingFunc::Type> OutEase;                                           // 0x0020 (size: 0x1)
    float OutExponent;                                                                // 0x0024 (size: 0x4)
    class UCurveFloat* InCurve;                                                       // 0x0028 (size: 0x8)
    class UCurveFloat* OutCurve;                                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FBCS_PaintingBlankedMesh
{
    TWeakObjectPtr<class UMeshComponent> Component;                                   // 0x0000 (size: 0x8)
    int32 Slot;                                                                       // 0x0008 (size: 0x4)
    class UMaterialInterface* OriginalMaterial;                                       // 0x0010 (size: 0x8)
    EBCS_SearchModeInteractPointID Spot;                                              // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FBCS_PlayerLevelTableRow : public FTableRowBase
{
    int32 XPToThisLevel;                                                              // 0x0008 (size: 0x4)
    int32 XPToThisLevelHard;                                                          // 0x000C (size: 0x4)
    int32 AlcoholMax;                                                                 // 0x0010 (size: 0x4)
    int32 TrickCount;                                                                 // 0x0014 (size: 0x4)
    int32 HandLimit;                                                                  // 0x0018 (size: 0x4)
    int32 LP;                                                                         // 0x001C (size: 0x4)
    int32 SoulCapacity;                                                               // 0x0020 (size: 0x4)
    int32 SoulVariety;                                                                // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FBCS_ProductExcludedAllowedReference
{
    FName Referencer;                                                                 // 0x0000 (size: 0x8)
    FName Referenced;                                                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FBCS_RabbitRule
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<EBCS_SearchModeInteractPointID> Spots;                                     // 0x0008 (size: 0x10)
    TArray<FName> MemoIDs;                                                            // 0x0018 (size: 0x10)
    float Chance;                                                                     // 0x0028 (size: 0x4)
    EBCS_SoulSearchResult AppearOn;                                                   // 0x002C (size: 0x1)
    TArray<FName> RequiredIDs;                                                        // 0x0030 (size: 0x10)
    TArray<FName> ForbiddenIDs;                                                       // 0x0040 (size: 0x10)
    int32 MinLevel;                                                                   // 0x0050 (size: 0x4)
    bool bRequiresFamWin;                                                             // 0x0054 (size: 0x1)

}; // Size: 0x58

struct FBCS_RankedSkillData
{
    FBCS_SkillData SkillData;                                                         // 0x0000 (size: 0x98)
    int32 Rank;                                                                       // 0x0098 (size: 0x4)

}; // Size: 0xA0

struct FBCS_ScreenGlowLayer
{
    class UTexture2D* Texture;                                                        // 0x0000 (size: 0x8)
    class UImage* Image;                                                              // 0x0008 (size: 0x8)
    class UImage* Halo;                                                               // 0x0010 (size: 0x8)
    class UCanvasPanelSlot* ImageSlot;                                                // 0x0018 (size: 0x8)
    class UCanvasPanelSlot* HaloSlot;                                                 // 0x0020 (size: 0x8)

}; // Size: 0x70

struct FBCS_SearchModeInteractPointData
{
    FText RewardChoiceTitle;                                                          // 0x0000 (size: 0x10)
    FText RewardChoiceDescriptionMain;                                                // 0x0010 (size: 0x10)
    FText RewardChoiceDescriptionSub;                                                 // 0x0020 (size: 0x10)
    FText ChoiceAcceptText;                                                           // 0x0030 (size: 0x10)
    FText ChoiceRejectText;                                                           // 0x0040 (size: 0x10)
    FText RewardAcceptTitle;                                                          // 0x0050 (size: 0x10)
    FText RewardAcceptDescriptionMain;                                                // 0x0060 (size: 0x10)
    FText RewardAcceptDescriptionSub;                                                 // 0x0070 (size: 0x10)
    bool bIsSkipRewardChoiceUI;                                                       // 0x0080 (size: 0x1)
    bool bIsSpendSearchCost;                                                          // 0x0081 (size: 0x1)
    TArray<UBCS_RewardEffect*> RewardEffects;                                         // 0x0088 (size: 0x10)
    TArray<UBCS_InteractObjectCondition*> Conditions;                                 // 0x0098 (size: 0x10)
    int32 RequiredCoin;                                                               // 0x00A8 (size: 0x4)
    FName SoulID;                                                                     // 0x00AC (size: 0x8)

}; // Size: 0xB8

struct FBCS_SearchModeInteractPointDataList
{
    TArray<FBCS_SearchModeInteractPointData> InteractPointDataList;                   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBCS_SearchSaveState
{
    bool bInProgress;                                                                 // 0x0000 (size: 0x1)
    bool bWin;                                                                        // 0x0001 (size: 0x1)
    int32 PlayerAlcohol;                                                              // 0x0004 (size: 0x4)
    int32 FamAlcohol;                                                                 // 0x0008 (size: 0x4)
    int32 RemainingSearchCount;                                                       // 0x000C (size: 0x4)
    int32 MaxSearchCount;                                                             // 0x0010 (size: 0x4)
    TArray<FBCS_SearchSavedSoulAssignment> SoulAssignments;                           // 0x0018 (size: 0x10)
    FName RabbitSpotName;                                                             // 0x0028 (size: 0x8)
    bool bRabbitFound;                                                                // 0x0030 (size: 0x1)
    TArray<FBCS_SearchSavedRabbitAssignment> RabbitAssignments;                       // 0x0038 (size: 0x10)
    bool bFamRoomDocumentsRead;                                                       // 0x0048 (size: 0x1)
    bool bBarDrinkUsed;                                                               // 0x0049 (size: 0x1)

}; // Size: 0x50

struct FBCS_SearchSavedRabbitAssignment
{
    FName SpotName;                                                                   // 0x0000 (size: 0x8)
    FName MemoID;                                                                     // 0x0008 (size: 0x8)
    bool bFound;                                                                      // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FBCS_SearchSavedSoulAssignment
{
    FName SpotName;                                                                   // 0x0000 (size: 0x8)
    FName SoulID;                                                                     // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FBCS_SelectableActorNeighbors
{
    class AActor* Up;                                                                 // 0x0000 (size: 0x8)
    class AActor* Down;                                                               // 0x0008 (size: 0x8)
    class AActor* Left;                                                               // 0x0010 (size: 0x8)
    class AActor* Right;                                                              // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FBCS_SelectableDebugInfo
{
    TWeakObjectPtr<class AActor> Actor;                                               // 0x0000 (size: 0x8)
    TWeakObjectPtr<class AActor> Up;                                                  // 0x0008 (size: 0x8)
    TWeakObjectPtr<class AActor> Down;                                                // 0x0010 (size: 0x8)
    TWeakObjectPtr<class AActor> Left;                                                // 0x0018 (size: 0x8)
    TWeakObjectPtr<class AActor> Right;                                               // 0x0020 (size: 0x8)
    bool bIsDefault;                                                                  // 0x0028 (size: 0x1)

}; // Size: 0x2C

struct FBCS_SelectableEntry
{
    FBCS_SelectableActorNeighbors Neighbors;                                          // 0x0000 (size: 0x20)
    bool bIsDefault;                                                                  // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FBCS_SelectionInputMessage
{
    class APlayerController* Instigator;                                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FBCS_SettingLanguage
{
    FString CultureName;                                                              // 0x0000 (size: 0x10)
    FText DisplayName;                                                                // 0x0010 (size: 0x10)
    FString SteamLanguage;                                                            // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FBCS_SkillData
{
    TArray<UTexture2D*> Icons;                                                        // 0x0000 (size: 0x10)
    FText SkillName;                                                                  // 0x0010 (size: 0x10)
    EBCS_SkillType SkillType;                                                         // 0x0020 (size: 0x1)
    bool bForceMoveToSelectGlass;                                                     // 0x0021 (size: 0x1)
    TMap<int32, FBCS_SkillRankData> RankDataMap;                                      // 0x0028 (size: 0x50)
    class UMediaSource* SkillVideo;                                                   // 0x0078 (size: 0x8)
    class UCBS_ScriptAsset* SkillScript;                                              // 0x0080 (size: 0x8)
    class UCBS_ScriptAsset* ReactionScript;                                           // 0x0088 (size: 0x8)
    class UCBS_ScriptAsset* AfterCheerScript;                                         // 0x0090 (size: 0x8)

}; // Size: 0x98

struct FBCS_SkillEffectSelectorRandomOption
{
    bool bUseWeight;                                                                  // 0x0000 (size: 0x1)
    float Weight;                                                                     // 0x0004 (size: 0x4)
    TArray<UBCS_SkillEffect*> SkillEffects;                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBCS_SkillRankData
{
    TArray<UBCS_SkillEffect*> SkillEffects;                                           // 0x0000 (size: 0x10)
    FText SkillDescriptionMain;                                                       // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FBCS_SoulAcquireEffect
{
    TArray<TSoftObjectPtr<class UBCS_DrinkDataAsset>> UnlockDrinks;                   // 0x0000 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_SkillItemDataAsset>> RankUpSkillItems;           // 0x0010 (size: 0x10)
    int32 RankUpTo;                                                                   // 0x0020 (size: 0x4)
    TArray<TSoftObjectPtr<class UBCS_KeyItemDataAsset>> GrantKeyItems;                // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBCS_SoulAcquireTrickChange
{
    class UBCS_SkillItemDataAsset* SkillItem;                                         // 0x0000 (size: 0x8)
    bool bNewlyUnlocked;                                                              // 0x0008 (size: 0x1)
    int32 OldRank;                                                                    // 0x000C (size: 0x4)
    int32 NewRank;                                                                    // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FBCS_SoulAcquireTrickChanges
{
    FName SoulID;                                                                     // 0x0000 (size: 0x8)
    TArray<FBCS_SoulAcquireTrickChange> Changes;                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBCS_SoulAppearCondition
{
    int32 MinGameLevel;                                                               // 0x0000 (size: 0x4)
    TArray<int32> AllowedGameLevels;                                                  // 0x0008 (size: 0x10)
    int32 RequiredLevelWinCount;                                                      // 0x0018 (size: 0x4)
    int32 RequiredUnlockedSpecialDrinkCount;                                          // 0x001C (size: 0x4)
    TArray<FName> RequiredSoulIDs;                                                    // 0x0020 (size: 0x10)
    FName RequiredTipID;                                                              // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FBCS_SoulDrawRequest
{
    int32 Count;                                                                      // 0x0000 (size: 0x4)
    TArray<FBCS_SoulSkillItemCandidate> Candidates;                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBCS_SoulDrinkRateBoost
{
    TSoftObjectPtr<class UBCS_DrinkDataAsset> Drink;                                  // 0x0000 (size: 0x28)
    float RateMultiplier;                                                             // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FBCS_SoulModifierTotals
{
    int32 AlcoholMaxBonus;                                                            // 0x0000 (size: 0x4)
    int32 FreeChangeCountBonus;                                                       // 0x0004 (size: 0x4)
    int32 HandLimitBonus;                                                             // 0x0008 (size: 0x4)
    int32 RequiredAlcoholOffset;                                                      // 0x000C (size: 0x4)
    float CoinGainedMultiplier;                                                       // 0x0010 (size: 0x4)
    TMap<int32, float> SpecialDrinkRateMultipliers;                                   // 0x0018 (size: 0x50)

}; // Size: 0x68

struct FBCS_SoulNextRoundEffect
{
    float CoinGainedMultiplier;                                                       // 0x0000 (size: 0x4)
    int32 FreeChangeCountBonus;                                                       // 0x0004 (size: 0x4)
    int32 AlcoholMaxBonus;                                                            // 0x0008 (size: 0x4)
    int32 RequiredAlcoholOffset;                                                      // 0x000C (size: 0x4)
    int32 DrawSkillItemCount;                                                         // 0x0010 (size: 0x4)
    TArray<FBCS_SoulSkillItemCandidate> DrawSkillItemCandidates;                      // 0x0018 (size: 0x10)
    TArray<FBCS_SoulDrinkRateBoost> SpecialDrinkRateBoosts;                           // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBCS_SoulPassiveEffect
{
    int32 AlcoholMaxBonus;                                                            // 0x0000 (size: 0x4)
    int32 FreeChangeCountBonus;                                                       // 0x0004 (size: 0x4)
    int32 HandLimitBonus;                                                             // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FBCS_SoulSkillItemCandidate
{
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> SkillItem;                          // 0x0000 (size: 0x28)
    int32 Weight;                                                                     // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FBCS_SoulSpotAssignment
{
    EBCS_SearchModeInteractPointID SpotID;                                            // 0x0000 (size: 0x1)
    FName SoulID;                                                                     // 0x0004 (size: 0x8)

}; // Size: 0xC

struct FBCS_SoundVolumes
{
    int32 Master;                                                                     // 0x0000 (size: 0x4)
    int32 BGM;                                                                        // 0x0004 (size: 0x4)
    int32 SE;                                                                         // 0x0008 (size: 0x4)
    int32 Voice;                                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

struct FBCS_StaffRollCenterOverride
{
    FString Text;                                                                     // 0x0000 (size: 0x10)
    bool bUseImage;                                                                   // 0x0010 (size: 0x1)
    class UTexture2D* Image;                                                          // 0x0018 (size: 0x8)
    FVector2D ImageSize;                                                              // 0x0020 (size: 0x10)
    FBCS_StaffRollTextStyle Style;                                                    // 0x0030 (size: 0x20)
    float ExtraSpaceAbove;                                                            // 0x0050 (size: 0x4)
    float ExtraSpaceBelow;                                                            // 0x0054 (size: 0x4)

}; // Size: 0x58

struct FBCS_StaffRollEntry
{
    EBCS_StaffRollLineType Type;                                                      // 0x0000 (size: 0x1)
    FText Text;                                                                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBCS_StaffRollRow : public FTableRowBase
{
    FString Left;                                                                     // 0x0008 (size: 0x10)
    FString Center;                                                                   // 0x0018 (size: 0x10)
    FString Right;                                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBCS_StaffRollTextStyle
{
    int32 FontSize;                                                                   // 0x0000 (size: 0x4)
    FLinearColor Color;                                                               // 0x0004 (size: 0x10)
    FName Typeface;                                                                   // 0x0014 (size: 0x8)
    int32 LetterSpacing;                                                              // 0x001C (size: 0x4)

}; // Size: 0x20

struct FBCS_SubmixEffectVoiceReflectionsSettings
{
    TArray<FBCS_VoiceReflectionTap> Taps;                                             // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBCS_SwitchCase
{
    class UBCS_EventScriptCondition* Condition;                                       // 0x0000 (size: 0x8)
    TArray<UBCS_EventScriptCommand*> Commands;                                        // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBCS_TextInputCase
{
    TArray<UBCS_EventScriptCommand*> Commands;                                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FBCS_TextSpeedParam
{
    float IntervalSeconds;                                                            // 0x0000 (size: 0x4)
    int32 CharsPerStep;                                                               // 0x0004 (size: 0x4)
    bool bInstant;                                                                    // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FBCS_TipsEntry
{
    FName ID;                                                                         // 0x0000 (size: 0x8)
    FText Title;                                                                      // 0x0008 (size: 0x10)
    FName TextKey;                                                                    // 0x0018 (size: 0x8)
    FName TextTable;                                                                  // 0x0020 (size: 0x8)
    FText Body;                                                                       // 0x0028 (size: 0x10)
    bool bOverrideListText;                                                           // 0x0038 (size: 0x1)
    FText ListText;                                                                   // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FBCS_TrickCardFocusScaleSettings
{
    float FocusedScale;                                                               // 0x0000 (size: 0x4)
    float GrowSeconds;                                                                // 0x0004 (size: 0x4)
    float GrowOvershoot;                                                              // 0x0008 (size: 0x4)
    float GrowEaseExponent;                                                           // 0x000C (size: 0x4)
    float ShrinkSeconds;                                                              // 0x0010 (size: 0x4)
    float ShrinkEaseExponent;                                                         // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FBCS_TrickUseRestriction
{
    bool bRequirePlayerAlcoholAtLeastBartender;                                       // 0x0000 (size: 0x1)
    float RequiredAlcoholMultiplier;                                                  // 0x0004 (size: 0x4)
    bool bLockToFirstUsedSkillItemID;                                                 // 0x0008 (size: 0x1)
    int32 TrickUseCoinCost;                                                           // 0x000C (size: 0x4)
    int32 RequiredAlcoholAddition;                                                    // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FBCS_VoiceEffectProfile
{
    TArray<FBCS_VoiceEffectSend> Sends;                                               // 0x0000 (size: 0x10)
    float DryGainDb;                                                                  // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FBCS_VoiceEffectSend
{
    TSoftObjectPtr<class USoundSubmixBase> Submix;                                    // 0x0000 (size: 0x28)
    float SendLevelDb;                                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FBCS_VoiceReflectionTap
{
    float DelayMs;                                                                    // 0x0000 (size: 0x4)
    float HighPassHz;                                                                 // 0x0004 (size: 0x4)
    float LowPassHz;                                                                  // 0x0008 (size: 0x4)
    float GainDb;                                                                     // 0x000C (size: 0x4)

}; // Size: 0x10

struct FBCS_WeightedAdditionalSkill
{
    class UBCS_SkillItemDataAsset* Skill;                                             // 0x0000 (size: 0x8)
    int32 Weight;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FBCS_WeightedFamSkillCombo
{
    bool bRandomPair;                                                                 // 0x0000 (size: 0x1)
    TSoftObjectPtr<class UBCS_FamSkillItemDataAsset> SkillItem;                       // 0x0008 (size: 0x28)
    TSoftObjectPtr<class UBCS_FamSkillItemDataAsset> PartnerSkillItem;                // 0x0030 (size: 0x28)
    float Weight;                                                                     // 0x0058 (size: 0x4)
    EBCS_FamSkillWeightScaling WeightScaling;                                         // 0x005C (size: 0x1)
    int32 ChangeCost;                                                                 // 0x0060 (size: 0x4)

}; // Size: 0x68

struct FBCS_WeightedFamSkillItem
{
    TSoftObjectPtr<class UBCS_FamSkillItemDataAsset> SkillItem;                       // 0x0000 (size: 0x28)
    float Weight;                                                                     // 0x0028 (size: 0x4)
    EBCS_FamSkillWeightScaling WeightScaling;                                         // 0x002C (size: 0x1)
    int32 ChangeCost;                                                                 // 0x0030 (size: 0x4)

}; // Size: 0x38

class ABCS_ApproachMessageActor : public AActor
{
    FText ApproachMessage;                                                            // 0x02A8 (size: 0x10)
    TArray<FBCS_ApproachMessageKeyVariant> KeyVariants;                               // 0x02B8 (size: 0x10)
    FText MessageWhileFamUnavailable;                                                 // 0x02C8 (size: 0x10)
    bool bRequireFacing;                                                              // 0x02D8 (size: 0x1)
    float MaxFacingAngle;                                                             // 0x02DC (size: 0x4)
    TArray<FBCS_ApproachMessageResolvedVariant> ResolvedVariants;                     // 0x02E0 (size: 0x10)

}; // Size: 0x300

class ABCS_AudioDirector : public APawn
{
    class UBCS_AbilitySystemComponent* AbilitySystem;                                 // 0x0330 (size: 0x8)
    class UBCS_AbilitySet* AbilitySet;                                                // 0x0338 (size: 0x8)

}; // Size: 0x340

class ABCS_AudioDirector_MainGame : public ABCS_AudioDirector
{
    TSoftObjectPtr<class USoundBase> SearchModeBGM;                                   // 0x0340 (size: 0x28)
    TSoftObjectPtr<class USoundBase> LoseSearchBGM;                                   // 0x0368 (size: 0x28)
    FBCS_BGMPlayParams BattleBGMParams;                                               // 0x0390 (size: 0x10)
    FBCS_BGMPlayParams SearchModeBGMParams;                                           // 0x03A0 (size: 0x10)

    void RefreshBGM();
    void HandleSearchModeStarted();
    void HandleMainGameStarted();
    void HandleGameLevelChanged(int32 OldGameLevel, int32 NewGameLevel);
    void HandleAlcoholUpdated(class ABCS_Drinker* Drinker);
}; // Size: 0x3E8

class ABCS_Board : public AActor
{
    float EyeHideDuration;                                                            // 0x02A8 (size: 0x4)
    float EyeHaloDuration;                                                            // 0x02AC (size: 0x4)
    float EyeFlareDuration;                                                           // 0x02B0 (size: 0x4)
    bool bAnimateEyeVisibility;                                                       // 0x02B4 (size: 0x1)
    float EyeBoundsScale;                                                             // 0x02B8 (size: 0x4)
    FBCS_FamTrickGlowSettings FamTrickGlow;                                           // 0x02BC (size: 0x4C)
    class USoundBase* FamTrickGlowSound;                                              // 0x0308 (size: 0x8)
    FRotator TiltRotation;                                                            // 0x0310 (size: 0x18)
    float TiltDuration;                                                               // 0x0328 (size: 0x4)
    float TiltOvershoot;                                                              // 0x032C (size: 0x4)
    class USoundBase* TiltSound;                                                      // 0x0330 (size: 0x8)
    bool bOptimizeWidgetRedraw;                                                       // 0x0338 (size: 0x1)
    float WidgetSafetyRedrawInterval;                                                 // 0x033C (size: 0x4)
    float WidgetFacingThreshold;                                                      // 0x0340 (size: 0x4)
    FBCS_BoardLiquidSettings LiquidSettings;                                          // 0x0344 (size: 0x6C)
    class USceneComponent* TiltPivot;                                                 // 0x03B0 (size: 0x8)
    class UStaticMeshComponent* BoardMesh;                                            // 0x03B8 (size: 0x8)
    class UStaticMeshComponent* LiquidMesh_Left;                                      // 0x03C0 (size: 0x8)
    class UStaticMeshComponent* LiquidMesh_Right;                                     // 0x03C8 (size: 0x8)
    class UNiagaraComponent* BubbleFX_Left;                                           // 0x03D0 (size: 0x8)
    class UNiagaraComponent* BubbleFX_Right;                                          // 0x03D8 (size: 0x8)
    class UStaticMeshComponent* EyeMesh_Left;                                         // 0x03E0 (size: 0x8)
    class UStaticMeshComponent* EyeMesh_Center;                                       // 0x03E8 (size: 0x8)
    class UStaticMeshComponent* EyeMesh_Right;                                        // 0x03F0 (size: 0x8)
    class UStaticMeshComponent* EyeHalo_Left;                                         // 0x03F8 (size: 0x8)
    class UStaticMeshComponent* EyeHalo_Center;                                       // 0x0400 (size: 0x8)
    class UStaticMeshComponent* EyeHalo_Right;                                        // 0x0408 (size: 0x8)
    class UWidgetComponent* Widget;                                                   // 0x0410 (size: 0x8)
    class UWidgetComponent* WidgetBack;                                               // 0x0418 (size: 0x8)
    class UBCS_AbilitySystemComponent* AbilitySystem;                                 // 0x0420 (size: 0x8)
    TMap<UPrimitiveComponent*, UMaterialInstanceDynamic*> EyeMaterials;               // 0x0428 (size: 0x50)
    TMap<UPrimitiveComponent*, UMaterialInstanceDynamic*> EyeHaloMaterials;           // 0x0478 (size: 0x50)

    void UpdateFamSkillDisplay(class UBCS_FamSkillItemDataAsset* FamSkill);
    void TriggerLiquidBurst(EBCS_BoardLiquidSide Side, int32 Count);
    void SnapLiquidFill(EBCS_BoardLiquidSide Side, float Fill01);
    void SloshLiquids(float Strength);
    void SetLiquidTargetFill(EBCS_BoardLiquidSide Side, float Fill01);
    void SetEyeVisibleAnimated(class UPrimitiveComponent* Eye, bool bVisible);
    void Rotate();
    void ResetTilt();
    void PlayTilt();
    void PlayFamTrickActivateGlow();
    void OnLiquidAlcoholUpdated(class ABCS_Drinker* Drinker);
    void OnLiquidAlcoholByDrinkRight(int32 CurrentAlcohol, int32 TotalAlcoholDelta);
    void OnLiquidAlcoholByDrinkLeft(int32 CurrentAlcohol, int32 TotalAlcoholDelta);
    void OnFamRuleGaugeChanged(int32 NewGauge, int32 GaugeMax);
    void NotifyFamTrickSuggestChanged();
    void IsEyeShown(class UPrimitiveComponent* Eye);
    void HandleFamRuleGaugeChanged(int32 NewGauge, int32 GaugeMax);
    void GetFamTrickUIExtraDelay();
    void EndFamTrickSuggestGlow();
    void ChobiShowBoard(float SpeedRate);
    void ChobiHideBoard(float SpeedRate);
    void BeginFamTrickSuggestGlow();
    void AddLiquidImpulse(EBCS_BoardLiquidSide Side, FVector2D Impulse);
}; // Size: 0x890

class ABCS_Drink : public AActor
{
    class UBCS_DrinkDataAsset* DrinkData;                                             // 0x02B0 (size: 0x8)

}; // Size: 0x2B8

class ABCS_DrinkPlacementHandler : public AActor
{

    void Place();
    void Clean();
}; // Size: 0x2A8

class ABCS_Drinker : public APawn
{
    class UBCS_DrinkerInitializeComponent* Initialize;                                // 0x0330 (size: 0x8)
    class UBCS_AbilitySystemComponent* AbilitySystem;                                 // 0x0338 (size: 0x8)
    class UBCS_DrinkerStatusComponent* DrinkerStatus;                                 // 0x0340 (size: 0x8)
    class UBCS_DrinkerSkillComponent* DrinkerSkill;                                   // 0x0348 (size: 0x8)

    void Reset();
    void IsGodModeTP();
    void IsGodModeAlcohol();
}; // Size: 0x350

class ABCS_Drinker_Bartender : public ABCS_Drinker
{
    FBCS_Drinker_BartenderOnPlayMovie OnPlayMovie;                                    // 0x0350 (size: 0x10)
    void BCS_OnPlayMovieDelegate(class UBCS_MediaPlayerHandler* PlayerHandler);
    FBCS_Drinker_BartenderOnIndependentPlayMovie OnIndependentPlayMovie;              // 0x0378 (size: 0x10)
    void BCS_OnPlayMovieDelegate(class UBCS_MediaPlayerHandler* PlayerHandler);
    FBCS_Drinker_BartenderOnFlipbookFinished OnFlipbookFinished;                      // 0x0388 (size: 0x10)
    void BCS_FlipbookFinishedDelegate();
    class UPaperZDAnimationComponent* PaperZDAnimation;                               // 0x0398 (size: 0x8)
    TArray<UBCS_MediaPlayerHandler*> MediaPlayerHandlers;                             // 0x03A0 (size: 0x10)
    class UBCS_FamLipSyncComponent* FamLipSync;                                       // 0x03B0 (size: 0x8)
    class UChooserTable* AnimationChooserTable;                                       // 0x03B8 (size: 0x8)

    void StopFlipbooks();
    void PlayFlipbooks(class UPaperFlipbook* FlipbookFront, class UPaperFlipbook* FlipbookBack, bool bLooping);
    void IsPlayingOneShotFamAnimation();
    void HandleFamFlipbookFinishedPlaying();
    void GetFamAnimationChooserTable();
    void BroadcastFlipbookFinished();
    void BCS_OnPlayMovieDelegate__DelegateSignature(class UBCS_MediaPlayerHandler* PlayerHandler);
    void BCS_FlipbookFinishedDelegate__DelegateSignature();
}; // Size: 0x548

class ABCS_Drinker_Player : public ABCS_Drinker
{
    class USIB_SteamNativeInputBridge* SteamNativeBridge;                             // 0x0350 (size: 0x8)

    void OnPlayerAlcoholMaxChanged(int32 OldAlcoholMax, int32 NewAlcoholMax);
}; // Size: 0x358

class ABCS_DrunkEffectPostProcess : public AActor
{

    void ChobiSetDrunkLevel(int32 Level);
    void ChobiSetDrunkEnabled(bool bEnabled);
}; // Size: 0x2A8

class ABCS_GameModeBase : public AGameModeBase
{
}; // Size: 0x340

class ABCS_GameplayCamerasPlayerCameraManager : public AGameplayCamerasPlayerCameraManager
{
    FVector CameraPositionOffset;                                                     // 0x2970 (size: 0x18)
    FRotator CameraRotationOffset;                                                    // 0x2988 (size: 0x18)
    float SearchCameraFOVOverride;                                                    // 0x29A0 (size: 0x4)
    bool bEnableLetterbox;                                                            // 0x29A4 (size: 0x1)
    float LetterboxAspectRatio;                                                       // 0x29A8 (size: 0x4)
    class UMaterialInstanceDynamic* DofBlurMaterialInstance;                          // 0x2A70 (size: 0x8)
    class UMaterialInstanceDynamic* RadialBlurMaterialInstance;                       // 0x2B30 (size: 0x8)

    void ChobiPlayCameraOffset(class UCurveVector* Curve, float OffsetScale);
}; // Size: 0x2B38

class ABCS_Glass : public AActor
{
    bool bSelectableByScript;                                                         // 0x02B0 (size: 0x1)
    FText GlassLabel;                                                                 // 0x02B8 (size: 0x10)
    float WideNumberSpacing;                                                          // 0x02C8 (size: 0x4)
    float WideNumberSpacingFocused;                                                   // 0x02CC (size: 0x4)
    class UStaticMeshComponent* WideNumberTensPlane;                                  // 0x02D0 (size: 0x8)
    class UMaterialInstanceDynamic* WideNumberTensMaterial;                           // 0x02D8 (size: 0x8)
    class UBCS_DrinkDataAsset* DrinkData;                                             // 0x02E0 (size: 0x8)
    FBCS_GlassEffectToDrink EffectToDrink;                                            // 0x02E8 (size: 0x4)
    bool bIsFocusing;                                                                 // 0x02EC (size: 0x1)
    bool bIsOpenedToPlayer;                                                           // 0x02ED (size: 0x1)
    bool bIsKnownToPlayer;                                                            // 0x02EE (size: 0x1)
    bool bIsKnownToBartender;                                                         // 0x02EF (size: 0x1)
    class ABCS_Drinker* SelectedBy;                                                   // 0x02F0 (size: 0x8)
    class UObject* PlacedBy;                                                          // 0x02F8 (size: 0x8)
    FBCS_GlassOnSelected OnSelected;                                                  // 0x0300 (size: 0x10)
    void OnSelectedDelegate(class ABCS_Glass* Glass);

    void SetGlassLabel(const FText& InLabel);
    void Select(class ABCS_Drinker* Selector);
    void OpenToPlayer(bool bUseSkillEffect, class UPaperFlipbook* SkillEffectFlipbook);
    void OnSelectedDelegate__DelegateSignature(class ABCS_Glass* Glass);
    void OnGlassLabelChanged(const FText& Label);
    void IsSelectedByDrinker();
    void HasGlassLabel();
    void Deselect();
    void CloseFromPlayer();
    void ApplyWideNumber(class UStaticMeshComponent* Plane0, class UStaticMeshComponent* Plane1, class UMaterialInstanceDynamic* Material0, class UMaterialInstanceDynamic* Material1, int32 Value, bool bFocused);
}; // Size: 0x310

class ABCS_GlassPlacementHandler : public AActor
{
    FBCS_GlassPlacementHandlerOnGlassAddedToBoard OnGlassAddedToBoard;                // 0x02A8 (size: 0x10)
    void OnGlassAddedToBoard(class ABCS_Glass* Glass, class UObject* Placer);
    TSubclassOf<class ABCS_Glass> GlassClass;                                         // 0x0308 (size: 0x8)
    TArray<ABCS_Glass*> GlassesOnBoard;                                               // 0x0310 (size: 0x10)
    FVector SpawnLocationOffset;                                                      // 0x0320 (size: 0x18)

    void TakeSelectedGlass(class ABCS_Drinker* Selector, FBCS_GlassEffectToDrink& EffectToDrink);
    void Shuffle(bool bResetGlassLocation);
    void Reset();
    void RemoveGlassFromBoard(class ABCS_Glass* Glass);
    void RefreshGlassSelectionNeighbors();
    void IsSelectedByPlayerAndBartender();
    void GetGlassRight();
    void GetGlassLocationOffset(const class ABCS_Glass* Glass);
    void GetGlassLeft();
    void GetGlassCenter();
    void GetDisplayIndex(const class ABCS_Glass* Glass);
    void ArrangeGlassesSymmetric(float SpacingScale);
    void AddGlassToBoard(class UBCS_DrinkDataAsset* DrinkData, class UObject* Placer);
}; // Size: 0x338

class ABCS_InteractObject : public AActor
{
    EBCS_SearchModeInteractPointID InteractPointID;                                   // 0x02A8 (size: 0x1)
    bool bCanInteractWhenLose;                                                        // 0x02A9 (size: 0x1)
    FText FocusingText;                                                               // 0x02B0 (size: 0x10)
    FText InteractActionText;                                                         // 0x02C0 (size: 0x10)
    FText InteractActionTextWhileFamInRoom;                                           // 0x02D0 (size: 0x10)
    bool bInteractOnlyFromFront;                                                      // 0x02E0 (size: 0x1)
    float InteractFrontYawOffset;                                                     // 0x02E4 (size: 0x4)
    bool bInsideFamRoom;                                                              // 0x02E8 (size: 0x1)
    bool bIsFocused;                                                                  // 0x02E9 (size: 0x1)
    bool bIsInteracted;                                                               // 0x02EA (size: 0x1)
    FBCS_SearchModeInteractPointData InteractPointData;                               // 0x02F0 (size: 0xB8)
    FBCS_InteractObjectOnInteracted OnInteracted;                                     // 0x03A8 (size: 0x10)
    void OnInteractedDelegate(class ABCS_InteractObject* InteractObject);
    TArray<EBCS_SearchModeInteractPointID> FocusScaleSpots;                           // 0x03B8 (size: 0x10)
    TArray<FName> FocusScaleComponentNames;                                           // 0x03C8 (size: 0x10)
    float FocusScale;                                                                 // 0x03D8 (size: 0x4)
    float FocusLiftHeight;                                                            // 0x03DC (size: 0x4)
    float FocusScaleSeconds;                                                          // 0x03E0 (size: 0x4)

    void StartFocus();
    void SetCanInteract(bool bCanInteract);
    void OnInteractedDelegate__DelegateSignature(class ABCS_InteractObject* InteractObject);
    void Interacted();
    void GetInteractActionText();
    void EndFocus();
    void CanAcceptInteractInput();
}; // Size: 0x418

class ABCS_InteractObjectReward : public ABCS_InteractObject
{
    EBCS_SoulFadeStyle SoulFadeStyle;                                                 // 0x0418 (size: 0x1)
    float SoulFadeInSeconds;                                                          // 0x041C (size: 0x4)
    float SoulFadeOutSeconds;                                                         // 0x0420 (size: 0x4)
    bool bIsPassedConditions;                                                         // 0x0424 (size: 0x1)
    FBCS_InteractObjectRewardOnRewardAcquired OnRewardAcquired;                       // 0x0428 (size: 0x10)
    void OnRewardAcquiredDelegate(class ABCS_InteractObjectReward* InteractObjectReward);
    FBCS_InteractObjectRewardOnRewardRejected OnRewardRejected;                       // 0x0438 (size: 0x10)
    void OnRewardRejectedDelegate(class ABCS_InteractObjectReward* InteractObjectReward);

    void ShowSoulWithFade(class UPaperFlipbookComponent* Ghost);
    void ShowChoiceDialogueText();
    void OnRewardRejectedDelegate__DelegateSignature(class ABCS_InteractObjectReward* InteractObjectReward);
    void OnRewardAcquiredDelegate__DelegateSignature(class ABCS_InteractObjectReward* InteractObjectReward);
    void HideSoulWithFade(class UPaperFlipbookComponent* Ghost);
    void GetChoiceRejectText(const FText& DefaultText);
    void GetChoiceAcceptText(const FText& DefaultText);
    void ClearChoiceDialogueText();
    void ChobiStopAura();
    void BroadcastRewardRejected();
    void BroadcastRewardAcquired();
}; // Size: 0x4A8

class ABCS_InteractObject_Rabbit : public ABCS_InteractObject
{
    class UBoxComponent* InteractBox;                                                 // 0x0418 (size: 0x8)
    class UPaperSpriteComponent* RabbitSprite;                                        // 0x0420 (size: 0x8)
    class UPaperSpriteComponent* MemoSprite;                                          // 0x0428 (size: 0x8)
    class UPaperFlipbookComponent* SmokeFlipbook;                                     // 0x0430 (size: 0x8)
    EBCS_SoulSearchResult AppearOn;                                                   // 0x0438 (size: 0x1)
    FName RequiredKeyItemID;                                                          // 0x043C (size: 0x8)
    TSoftObjectPtr<class UCBS_ScriptAsset> Script;                                    // 0x0448 (size: 0x28)
    class USoundBase* FocusSound;                                                     // 0x0470 (size: 0x8)
    class USoundBase* InteractSound;                                                  // 0x0478 (size: 0x8)
    bool bFaceCamera;                                                                 // 0x0480 (size: 0x1)

    void ShowMemo();
    void PlayVanish();
    void HideMemo();
    void HandleSmokeFinished();
}; // Size: 0x498

class ABCS_LevelLookSpotLight : public AActor
{

    void SetLevelLookStrength(float InStrength);
}; // Size: 0x2F8

class ABCS_MainGameDirector : public APawn
{
    class UBCS_AbilitySystemComponent* AbilitySystem;                                 // 0x0330 (size: 0x8)
    class UBCS_AbilitySet* AbilitySet;                                                // 0x0338 (size: 0x8)
    class UBCS_HandCardsWidget* HandCardsWidget;                                      // 0x0340 (size: 0x8)

    void GetCameraMode();
}; // Size: 0x360

class ABCS_PlayerController : public APlayerController
{
}; // Size: 0x7E8

class ABCS_SearchModeCharacter : public ACharacter
{
    class UBCS_AbilitySystemComponent* AbilitySystem;                                 // 0x0678 (size: 0x8)
    class UBCS_SearchModeCharacterDataAsset* SearchModeCharacterDataAsset;            // 0x0680 (size: 0x8)
    float CameraRotationSpeedRate;                                                    // 0x0688 (size: 0x4)
    class USIB_SteamNativeInputBridge* SteamNativeBridge;                             // 0x0690 (size: 0x8)

}; // Size: 0x6A0

class ABCS_SkillItem : public AActor
{
    class UBCS_SkillItemDataAsset* SkillItemData;                                     // 0x02B0 (size: 0x8)

    void RequestSetReady(bool IsReady);
    void OnCardStateChanged(bool bSealed, bool bFaceDown, bool bCanUse, EBCS_TrickUseDenyReason DenyReason);
    void IsSealed();
    void IsFaceDown();
    void HandleTrickUseConditionChanged();
    void GetIsReady();
    void ForceCanUseKeepTrick();
    void CanUseTrick(EBCS_TrickUseDenyReason& OutReason);
}; // Size: 0x2C0

class ABCS_SkillItemPlacementHandler : public AActor
{

    void Replace(class UBCS_SkillItemDataAsset* OldSkillItem, class UBCS_SkillItemDataAsset* NewSkillItem);
    void Place();
    void OnHandRearrangedInternal();
    void OnHandRearranged();
    void GetPlacementSkillItems();
}; // Size: 0x2B0

class ABCS_WorldSettings : public AWorldSettings
{
    TSubclassOf<class ABCS_MainGameDirector> MainGameDirectorClass;                   // 0x04D8 (size: 0x8)
    TSubclassOf<class ABCS_AudioDirector> AudioDirectorClass;                         // 0x04E0 (size: 0x8)

}; // Size: 0x4E8

class IBCS_AbilitySourceInterface : public IInterface
{
}; // Size: 0x28

class IBCS_ChobiWidgetInterface : public IInterface
{

    void ChobiSetTextureArray(class UTexture2DArray* InTextureArray, bool bInLoop, int32 InMaxFrame, bool bInAutoRemove);
    void ChobiSetTexture(class UTexture2D* InTexture);
    void ChobiSetText(const FText& InText);
    void ChobiSetSkillItem(class UBCS_SkillItemDataAsset* InSkillItem);
    void ChobiSetChoices(const TArray<FText>& InChoices);
    void ChobiPlayOut();
    void ChobiPlayIn();
    void ChobiChangeImageTexture(class UTexture* InTexture, bool bFullMode);
    void ChobiChangeImage(class UTexture2D* InTexture, bool bFullMode);
}; // Size: 0x28

class IBCS_CursorSelectable : public IInterface
{
}; // Size: 0x28

class UBCS_AbilityCost : public UObject
{
    bool bOnlyApplyCostOnHit;                                                         // 0x0028 (size: 0x1)

}; // Size: 0x30

class UBCS_AbilitySet : public UPrimaryDataAsset
{
    TArray<FBCS_AbilitySet_GameplayAbility> GrantedGameplayAbilities;                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_AbilitySystemComponent : public UAbilitySystemComponent
{
    class UBCS_AbilityTagRelationshipMapping* TagRelationshipMapping;                 // 0x1238 (size: 0x8)

    void GetDebugStringOwnedGameplayTags();
    void ClientNotifyAbilityFailed(const class UGameplayAbility* Ability, const FGameplayTagContainer& FailureReason);
    void CancelAbilitiesByTag(const FGameplayTagContainer WithTags, const FGameplayTagContainer WithoutTags, class UGameplayAbility* Ignore);
}; // Size: 0x1280

class UBCS_AbilitySystemFunctionLibrary : public UBlueprintFunctionLibrary
{

    void GiveAbilityAndActivateOnceWithEventData(class UAbilitySystemComponent* AbilitySystem, TSubclassOf<class UGameplayAbility> AbilityClass, FGameplayEventData Payload, int32 Level, int32 InputID);
    void GiveAbilityAndActivateOnceOnDirector(const class UObject* WorldContextObject, TSubclassOf<class UGameplayAbility> AbilityClass, FGameplayEventData Payload);
    void GetMainGameDirectorAbilitySystem(const class UObject* WorldContextObject);
    void CancelFamSkillAbilities(const class UObject* WorldContextObject);
}; // Size: 0x28

class UBCS_AbilityTagRelationshipMapping : public UDataAsset
{
    TArray<FBCS_AbilityTagRelationship> AbilityTagRelationships;                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_AbilityTask_AddGameplayTags : public UAbilityTask
{
    FGameplayTagContainer AddedTags;                                                  // 0x0080 (size: 0x20)
    bool bRemoveTags;                                                                 // 0x00A0 (size: 0x1)

    void AddGameplayTags(class UGameplayAbility* OwningAbility, FGameplayTagContainer TagsToAdd, bool bRemoveTagWhenEnd);
}; // Size: 0xA8

class UBCS_AbilityTask_HasGameplayTag : public UAbilityTask
{
    FBCS_AbilityTask_HasGameplayTagOnHasTag OnHasTag;                                 // 0x0080 (size: 0x10)
    void HasGameplayTagDelegate();
    FBCS_AbilityTask_HasGameplayTagOnDoesNotHaveTag OnDoesNotHaveTag;                 // 0x0090 (size: 0x10)
    void HasGameplayTagDelegate();
    FGameplayTag TagToCheck;                                                          // 0x00A0 (size: 0x8)

    void HasGameplayTag(class UGameplayAbility* OwningAbility, FGameplayTag TagToCheck);
}; // Size: 0xA8

class UBCS_AbilityTask_OpenAndPlayMovie : public UAbilityTask
{
    FBCS_AbilityTask_OpenAndPlayMovieOnPlayed OnPlayed;                               // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();
    FBCS_AbilityTask_OpenAndPlayMovieOnFinished OnFinished;                           // 0x0090 (size: 0x10)
    void GenericGameplayTaskDelegate();
    FBCS_AbilityTask_OpenAndPlayMovieOnResumed OnResumed;                             // 0x00A0 (size: 0x10)
    void GenericGameplayTaskDelegate();
    TArray<UBCS_MediaPlayerHandler*> MediaPlayerHandlers;                             // 0x00B0 (size: 0x10)

    void OpenAndPlayMovie(class UGameplayAbility* OwningAbility, TArray<UBCS_MediaPlayerHandler*>& MediaPlayerHandlers, FGameplayTag MediaSourceTag, TEnumAsByte<EBCS_OpenAndPlayMovieOptionIfNoTagFound> IfNoTagFound, int32 PauseFrameCount);
    void OnMediaOpened(FString OpenedUrl);
    void OnEndReached();
}; // Size: 0xF0

class UBCS_AbilityTask_PlayCardUseAnim : public UAbilityTask
{
    FBCS_AbilityTask_PlayCardUseAnimOnFinished OnFinished;                            // 0x0080 (size: 0x10)
    void BCS_CardUseAnimDelegate();
    class UMaterialInterface* CardUseMaterial;                                        // 0x0148 (size: 0x8)
    class UMaterialInstanceDynamic* CardUseMID;                                       // 0x0150 (size: 0x8)
    FSlateBrush OriginalBrush;                                                        // 0x0160 (size: 0xB0)

    void PlayCardUseAnim(class UGameplayAbility* OwningAbility, class UUserWidget* CardsWidget, class UBCS_SkillItemDataAsset* SkillItem, class UMaterialInterface* CardUseMaterial);
}; // Size: 0x210

class UBCS_AbilityTask_PlayFamAnimation : public UAbilityTask
{
    FBCS_AbilityTask_PlayFamAnimationOnPlayed OnPlayed;                               // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();
    FBCS_AbilityTask_PlayFamAnimationOnFinished OnFinished;                           // 0x0090 (size: 0x10)
    void GenericGameplayTaskDelegate();
    FBCS_AbilityTask_PlayFamAnimationOnResumed OnResumed;                             // 0x00A0 (size: 0x10)
    void GenericGameplayTaskDelegate();

    void PlayFamAnimaiton(class UGameplayAbility* OwningAbility, FGameplayTag MediaSourceTag, int32 PauseFrameCount);
    void OnMediaOpened(FString OpenedUrl);
    void OnFlipbookFinished();
    void OnEndReached();
}; // Size: 0x118

class UBCS_AbilityTask_PreOpenFamMovie : public UAbilityTask
{
    FBCS_AbilityTask_PreOpenFamMovieOnOpened OnOpened;                                // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();

    void PreOpenFamMovie(class UGameplayAbility* OwningAbility, FGameplayTag MediaSourceTag);
    void OnMediaOpened(FString OpenedUrl);
}; // Size: 0xB8

class UBCS_AbilityTask_PreOpenMovie : public UAbilityTask
{
    FBCS_AbilityTask_PreOpenMovieOnOpened OnOpened;                                   // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();
    TArray<UBCS_MediaPlayerHandler*> MediaPlayerHandlers;                             // 0x0090 (size: 0x10)

    void PreOpenMovie(class UGameplayAbility* OwningAbility, TArray<UBCS_MediaPlayerHandler*>& MediaPlayerHandlers, FGameplayTag MediaSourceTag);
    void OnMediaOpened(FString OpenedUrl);
}; // Size: 0xB0

class UBCS_AbilityTask_RemoveGameplayTags : public UAbilityTask
{
    FGameplayTagContainer RemovedTags;                                                // 0x0080 (size: 0x20)
    bool bRestoreTags;                                                                // 0x00A0 (size: 0x1)

    void RemoveGameplayTags(class UGameplayAbility* OwningAbility, FGameplayTagContainer TagsToRemove, bool bRestoreTagsWhenEnd);
}; // Size: 0xA8

class UBCS_AbilityTask_Tick : public UAbilityTask
{
    FBCS_AbilityTask_TickTick Tick;                                                   // 0x0080 (size: 0x10)
    void TickDelegate(float DeltaTime);

    void TickDelegate__DelegateSignature(float DeltaTime);
    void DoTick(class UGameplayAbility* OwningAbility);
}; // Size: 0x90

class UBCS_AbilityTask_Timeline : public UAbilityTask
{
}; // Size: 0x118

class UBCS_AbilityTask_TimelineFloat : public UBCS_AbilityTask_Timeline
{
    FBCS_AbilityTask_TimelineFloatOnTimelineUpdate OnTimelineUpdate;                  // 0x0118 (size: 0x10)
    void TimelineFloatDelegate(float Value);
    FBCS_AbilityTask_TimelineFloatOnTimelineFinished OnTimelineFinished;              // 0x0128 (size: 0x10)
    void TimelineFloatDelegate(float Value);
    class UCurveFloat* CurveFloat;                                                    // 0x0138 (size: 0x8)

    void TimelineUpdate(float Value);
    void TimelineFloatDelegate__DelegateSignature(float Value);
    void TimelineFloat(class UGameplayAbility* OwningAbility, class UCurveFloat* Curve);
    void TimelineFinished();
}; // Size: 0x140

class UBCS_AbilityTask_TimelineVector : public UBCS_AbilityTask_Timeline
{
    FBCS_AbilityTask_TimelineVectorOnTimelineUpdate OnTimelineUpdate;                 // 0x0118 (size: 0x10)
    void TimelineVectorDelegate(FVector Value);
    FBCS_AbilityTask_TimelineVectorOnTimelineFinished OnTimelineFinished;             // 0x0128 (size: 0x10)
    void TimelineVectorDelegate(FVector Value);
    class UCurveVector* CurveVector;                                                  // 0x0138 (size: 0x8)

    void TimelineVectorDelegate__DelegateSignature(FVector Value);
    void TimelineVector(class UGameplayAbility* OwningAbility, class UCurveVector* Curve);
    void TimelineUpdate(FVector Value);
    void TimelineFinished();
}; // Size: 0x140

class UBCS_AbilityTask_TrickMovieFadeOut : public UAbilityTask
{
    FBCS_AbilityTask_TrickMovieFadeOutOnFinished OnFinished;                          // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();

    void TrickMovieFadeOut(class UGameplayAbility* OwningAbility, FName Reason);
}; // Size: 0xB0

class UBCS_AbilityTask_WaitAbilityEnd : public UAbilityTask
{
    FBCS_AbilityTask_WaitAbilityEndOnEnded OnEnded;                                   // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();

    void WaitAbilityEnd(class UGameplayAbility* OwningAbility, class UGameplayAbility* GameplayAbility);
}; // Size: 0x98

class UBCS_AbilityTask_WaitDelayOrInput : public UAbilityTask
{
    FBCS_AbilityTask_WaitDelayOrInputOnFinish OnFinish;                               // 0x0080 (size: 0x10)
    void BCS_WaitDelayOrInputDelegate(bool bWasInterrupted);
    class UInputAction* InterruptInputAction;                                         // 0x0090 (size: 0x8)

    void WaitDelayOrInput(class UGameplayAbility* OwningAbility, float Time, class UInputAction* InterruptInputAction, ETriggerEvent InterruptTriggerEvent);
    void BCS_WaitDelayOrInputDelegate__DelegateSignature(bool bWasInterrupted);
}; // Size: 0xC8

class UBCS_AbilityTask_WaitNegaPulse : public UAbilityTask
{
    FBCS_AbilityTask_WaitNegaPulseOnFinished OnFinished;                              // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();

    void WaitNegaPulse(class UGameplayAbility* OwningAbility, float TimeoutSeconds);
}; // Size: 0x98

class UBCS_AbilityTask_WaitNextInput : public UAbilityTask
{
    FBCS_AbilityTask_WaitNextInputOnNext OnNext;                                      // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();

    void WaitNextInput(class UGameplayAbility* OwningAbility);
}; // Size: 0xE0

class UBCS_AbilityTask_WaitScriptFinished : public UAbilityTask
{
    FBCS_AbilityTask_WaitScriptFinishedOnFinished OnFinished;                         // 0x0080 (size: 0x10)
    void GenericGameplayTaskDelegate();
    class UCBS_ScriptInstance* ScriptInstance;                                        // 0x0090 (size: 0x8)

    void WaitScriptFinished(class UGameplayAbility* OwningAbility, class UCBS_ScriptInstance* Instance, float MaxWaitSeconds);
}; // Size: 0xB8

class UBCS_AchievementBackend : public UObject
{
}; // Size: 0x28

class UBCS_AchievementBackend_EOS : public UBCS_AchievementBackend
{
}; // Size: 0x38

class UBCS_AchievementBackend_Null : public UBCS_AchievementBackend
{
}; // Size: 0x28

class UBCS_AchievementBackend_Steam : public UBCS_AchievementBackend
{
}; // Size: 0xC8

class UBCS_AchievementSubsystem : public UGameInstanceSubsystem
{
    FBCS_AchievementSubsystemOnAchievementUnlocked OnAchievementUnlocked;             // 0x0030 (size: 0x10)
    void BCS_OnAchievementUnlocked(FName ID);
    class UBCS_AchievementBackend* Backend;                                           // 0x0040 (size: 0x8)
    TArray<UBCS_AchievementBackend*> BackendCandidates;                               // 0x0048 (size: 0x10)

    void Unlock(FName ID);
    void SetStatMax(FName StatId, int32 Value);
    void IsUnlocked(FName ID);
    void IsBackendReady();
    void IsAchievementDisabled();
    void GetStatValue(FName StatId);
    void GetStatDefinitions();
    void GetRecord(FName ID, FBCS_AchievementRecord& OutRecord);
    void GetDisplayName(FName ID);
    void GetDescription(FName ID);
    void GetDefinitions();
    void GetBackendUserId();
    void GetBackendDisplayName();
    void AddStat(FName StatId, int32 Delta);
}; // Size: 0xE8

class UBCS_AchievementTestBackend : public UBCS_AchievementBackend
{
}; // Size: 0x140

class UBCS_ActorSelectionSubsystem : public UWorldSubsystem
{
    FBCS_ActorSelectionSubsystemOnSelectedActorChanged OnSelectedActorChanged;        // 0x0038 (size: 0x10)
    void BCS_OnSelectedActorChanged(class AActor* OldActor, class AActor* NewActor);
    FBCS_ActorSelectionSubsystemOnInputModeChanged OnInputModeChanged;                // 0x0048 (size: 0x10)
    void BCS_OnInputModeChanged(EBCS_SelectionInputMode NewMode);
    FBCS_ActorSelectionSubsystemOnSelectedActorConfirmed OnSelectedActorConfirmed;    // 0x0058 (size: 0x10)
    void BCS_OnSelectedActorConfirmed(class AActor* ConfirmedActor);
    TMap<AActor*, FBCS_SelectableEntry> RegisteredActors;                             // 0x0068 (size: 0x50)
    class AActor* SelectedActor;                                                      // 0x00B8 (size: 0x8)
    class AActor* SubsystemHoveredActor;                                              // 0x00C0 (size: 0x8)
    class AActor* DefaultActor;                                                       // 0x00C8 (size: 0x8)
    EBCS_SelectionInputMode CurrentInputMode;                                         // 0x00D0 (size: 0x1)

    void UpdateSelectableActorNeighbors(class AActor* Actor, const FBCS_SelectableActorNeighbors& Neighbors);
    void UnregisterSelectableActor(class AActor* Actor);
    void SetSelectionEnabled(bool bEnabled);
    void SetSelectedActor(class AActor* NewActor);
    void SetInputMode(EBCS_SelectionInputMode NewMode);
    void RegisterSelectableActor(class AActor* Actor, const FBCS_SelectableActorNeighbors& Neighbors, bool bIsDefault);
    void IsSelectionEnabled();
    void HandleRegisteredActorEndPlay(class AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void HandleInputTypeChanged(EInputType NewInputType);
    void HandleActorEndCursorOver(class AActor* TouchedActor);
    void HandleActorBeginCursorOver(class AActor* TouchedActor);
    void GetSelectedActor();
    void GetCurrentInputMode();
}; // Size: 0x178

class UBCS_ApproachMessageWidget : public UUserWidget
{
    class UTextBlock* TextBlock_Message;                                              // 0x0328 (size: 0x8)
    float FadeDuration;                                                               // 0x0330 (size: 0x4)

    void HandleApproachMessageChanged(FText Text);
}; // Size: 0x350

class UBCS_AsyncAction_ExecuteEventScript : public UBlueprintAsyncActionBase
{
    FBCS_AsyncAction_ExecuteEventScriptOnStarted OnStarted;                           // 0x0030 (size: 0x10)
    void BCS_OnEventScriptPin();
    FBCS_AsyncAction_ExecuteEventScriptOnCompleted OnCompleted;                       // 0x0040 (size: 0x10)
    void BCS_OnEventScriptPin();
    class UBCS_EventScriptDataAsset* SourceAsset;                                     // 0x0050 (size: 0x8)
    TArray<UBCS_EventScriptCommand*> RuntimeCommands;                                 // 0x0058 (size: 0x10)
    class UObject* OptionalObject;                                                    // 0x0068 (size: 0x8)

    void ExecuteEventScript(class UObject* WorldContextObject, class UBCS_EventScriptDataAsset* EventScript, class UObject* InOptionalObject);
}; // Size: 0x78

class UBCS_AsyncAction_FirstLanguageSelect : public UBlueprintAsyncActionBase
{
    FBCS_AsyncAction_FirstLanguageSelectOnFinished OnFinished;                        // 0x0030 (size: 0x10)
    void BCS_FirstLanguageSelectFinished();
    TSubclassOf<class UBCS_LanguageSelectWidget> WidgetClass;                         // 0x0058 (size: 0x8)
    class UBCS_LanguageSelectWidget* Widget;                                          // 0x0060 (size: 0x8)

    void ShowFirstLanguageSelectIfNeeded(class UObject* WorldContextObject, TSubclassOf<class UBCS_LanguageSelectWidget> WidgetClass, int32 ZOrder);
    void HandleLanguageDecided();
}; // Size: 0x70

class UBCS_AsyncAction_OpenAndPlayMovie : public UBlueprintAsyncActionBase
{
    FBCS_AsyncAction_OpenAndPlayMovieOnPlayed OnPlayed;                               // 0x0030 (size: 0x10)
    void BCS_MovieEventDelegate();
    FBCS_AsyncAction_OpenAndPlayMovieOnFinished OnFinished;                           // 0x0040 (size: 0x10)
    void BCS_MovieEventDelegate();
    FBCS_AsyncAction_OpenAndPlayMovieOnResumed OnResumed;                             // 0x0050 (size: 0x10)
    void BCS_MovieEventDelegate();
    TArray<UBCS_MediaPlayerHandler*> MediaPlayerHandlers;                             // 0x0060 (size: 0x10)

    void OpenAndPlayMovie(class UObject* WorldContextObject, TArray<UBCS_MediaPlayerHandler*>& MediaPlayerHandlers, FGameplayTag MediaSourceTag, TEnumAsByte<EBCS_OpenAndPlayMovieOptionIfNoTagFound> IfNoTagFound, int32 PauseFrameCount);
    void OnMediaOpened(FString OpenedUrl);
    void OnEndReached();
}; // Size: 0xA8

class UBCS_AsyncAction_PlayFamAnimation : public UBlueprintAsyncActionBase
{
    FBCS_AsyncAction_PlayFamAnimationOnPlayed OnPlayed;                               // 0x0030 (size: 0x10)
    void BCS_FamAnimationEventDelegate();
    FBCS_AsyncAction_PlayFamAnimationOnFinished OnFinished;                           // 0x0058 (size: 0x10)
    void BCS_FamAnimationEventDelegate();
    FBCS_AsyncAction_PlayFamAnimationOnResumed OnResumed;                             // 0x0068 (size: 0x10)
    void BCS_FamAnimationEventDelegate();
    class UBCS_FamAnimationDataAsset* OverrideDataAsset;                              // 0x00C0 (size: 0x8)

    void PlayFamAnimationByDataAsset(class UObject* WorldContextObject, class UBCS_FamAnimationDataAsset* DataAsset, int32 PauseFrameCount);
    void PlayFamAnimation(class UObject* WorldContextObject, FGameplayTag MediaSourceTag, int32 PauseFrameCount);
    void OnMediaOpened(FString OpenedUrl);
    void OnMediaClosed();
    void OnFlipbookFinished();
    void OnEndReached();
}; // Size: 0x100

class UBCS_AsyncAction_PreOpenFamMovie : public UBlueprintAsyncActionBase
{
    FBCS_AsyncAction_PreOpenFamMovieOnOpened OnOpened;                                // 0x0030 (size: 0x10)
    void BCS_MovieEventDelegate();

    void PreOpenFamMovie(class UObject* WorldContextObject, FGameplayTag MediaSourceTag);
    void OnMediaOpened(FString OpenedUrl);
}; // Size: 0x70

class UBCS_AsyncAction_PreOpenMovie : public UBlueprintAsyncActionBase
{
    FBCS_AsyncAction_PreOpenMovieOnOpened OnOpened;                                   // 0x0030 (size: 0x10)
    void BCS_MovieEventDelegate();
    TArray<UBCS_MediaPlayerHandler*> MediaPlayerHandlers;                             // 0x0040 (size: 0x10)

    void PreOpenMovie(class UObject* WorldContextObject, TArray<UBCS_MediaPlayerHandler*>& MediaPlayerHandlers, FGameplayTag MediaSourceTag);
    void OnMediaOpened(FString OpenedUrl);
}; // Size: 0x60

class UBCS_AudioLibrary : public UBlueprintFunctionLibrary
{

    void PlaySE(class UObject* WorldContextObject, class USoundBase* Sound, float Volume);
}; // Size: 0x28

class UBCS_AudioSubsystem : public UGameInstanceSubsystem
{
    class ABCS_AudioDirector* AudioDirector;                                          // 0x0030 (size: 0x8)
    FBCS_AudioSubsystemOnBGMChanged OnBGMChanged;                                     // 0x0038 (size: 0x10)
    void BCS_OnBGMChangedDelegate(class USoundBase* OldSound, class USoundBase* NewSound);
    class USoundBase* BaseBGMSound;                                                   // 0x0048 (size: 0x8)
    class USoundBase* EventBGMSound;                                                  // 0x0068 (size: 0x8)
    class UAudioComponent* ActiveBGMComponent;                                        // 0x0088 (size: 0x8)
    TArray<UAudioComponent*> OutgoingBGMComponents;                                   // 0x0090 (size: 0x10)
    TArray<FBCS_ManagedSEEntry> ManagedSEComponents;                                  // 0x00A0 (size: 0x10)
    class USoundBase* CurrentBGMSound;                                                // 0x0100 (size: 0x8)

    void StopManagedSEOfOwner(class UObject* Owner, float FadeOutTime);
    void StopAllBGM(float FadeOutTime);
    void SetBGMPaused(bool bPaused);
    void SetBGM(EBCS_BGMLayer Layer, class USoundBase* Sound, const FBCS_BGMPlayParams& Params, class UObject* Requester);
    void PlayManagedSE(class USoundBase* Sound, FName Name, class UObject* Owner, float Volume, float FadeInTime, bool bPersistAcrossLevels);
    void IsBGMPlaying();
    void GetLayerBGM(EBCS_BGMLayer Layer);
    void GetCurrentBGM();
    void ClearBGM(EBCS_BGMLayer Layer, float FadeOutTime, class UObject* Requester);
}; // Size: 0x198

class UBCS_AutoSaveToastSubsystem : public UGameInstanceSubsystem
{

    void HandleAutoSaveCompleted();
}; // Size: 0x38

class UBCS_AutoSaveToastWidget : public UUserWidget
{
    class UWidgetAnimation* In;                                                       // 0x0328 (size: 0x8)
    class UWidgetAnimation* Out;                                                      // 0x0330 (size: 0x8)
    float DisplaySeconds;                                                             // 0x0338 (size: 0x4)

    void ShowToast();
}; // Size: 0x350

class UBCS_BartenderSelectGlassAlgorithmDataAsset : public UDataAsset
{
    float AmarettoPickChance;                                                         // 0x0028 (size: 0x4)
    float CenterGlassLowDegreePickChance;                                             // 0x002C (size: 0x4)
    int32 CenterGlassDegreeThreshold;                                                 // 0x0030 (size: 0x4)
    int32 PlayerIntoxicationThreshold;                                                // 0x0034 (size: 0x4)
    int32 FamLimitMargin;                                                             // 0x0038 (size: 0x4)
    float FamLimitPercentThreshold;                                                   // 0x003C (size: 0x4)

    void WillExceedLimitWithCenterGlass(int32 FamCurrentAlcohol, int32 FamAlcoholMax, int32 CenterGlassDegree);
    void ShouldPickCenterGlassOnLowDegree();
    void ShouldPickAmaretto();
    void SelectGlass(class ABCS_GlassPlacementHandler* GlassPlacementHandler, const class ABCS_Drinker* Player, const class ABCS_Drinker* Bartender);
    void IsFamNearLimit(int32 FamCurrentAlcohol, int32 FamAlcoholMax);
}; // Size: 0x40

class UBCS_BootFlowSubsystem : public UGameInstanceSubsystem
{

    void ShouldPlayBootFlow(const class UObject* WorldContextObject);
    void HasPlayedBootFlow();
}; // Size: 0x50

class UBCS_BootNoticeWidget : public UUserWidget
{
    class UWidgetAnimation* Start;                                                    // 0x0328 (size: 0x8)
    class UBCS_SkipButton* SkipButton;                                                // 0x0330 (size: 0x8)
    float HoldTime;                                                                   // 0x0338 (size: 0x4)
    float FadeInEndTime;                                                              // 0x033C (size: 0x4)
    float MinInputTime;                                                               // 0x0340 (size: 0x4)
    class UMediaSource* LogoMovieJP;                                                  // 0x0348 (size: 0x8)
    class UMediaSource* LogoMovieEN;                                                  // 0x0350 (size: 0x8)
    class UMediaSource* LogoMovieSC;                                                  // 0x0358 (size: 0x8)
    class UMediaPlayer* LogoMediaPlayer;                                              // 0x0360 (size: 0x8)

    void OnLogoMovieFinished(bool bSkipped);
    void HandleLogoMovieEndReached();
    void GetLocalizedLogoMovie();
    void BeginLogoMovie(class UMediaPlayer* InMediaPlayer);
}; // Size: 0x380

class UBCS_ButtonGuideGlyph : public UTextBlock
{
    EBCS_ButtonGuideAction Action;                                                    // 0x0348 (size: 0x1)
    EBCS_ButtonGuideDeviceFamily DesignPreviewFamily;                                 // 0x0349 (size: 0x1)

    void SetAction(EBCS_ButtonGuideAction InAction);
    void RefreshGlyph();
}; // Size: 0x370

class UBCS_ButtonGuideLibrary : public UBlueprintFunctionLibrary
{

    void ToDeviceFamily(ESIB_SteamInputDeviceType DeviceType);
    void MakeMoveKeysGlyph(FName PresetId);
    void GetCurrentDeviceFamily(const class UObject* WorldContextObject);
    void GetButtonGuideTextForFamily(EBCS_ButtonGuideAction Action, EBCS_ButtonGuideDeviceFamily Family);
    void GetButtonGuideText(const class UObject* WorldContextObject, EBCS_ButtonGuideAction Action);
}; // Size: 0x28

class UBCS_ChobiAssetTable : public UDataAsset
{
    TMap<FGameplayTag, TSoftObjectPtr<class UObject>> Assets;                         // 0x0028 (size: 0x50)
    TMap<FGameplayTag, UObject*> ResolvedAssets;                                      // 0x0078 (size: 0x50)

    void ResolveAsset(const FGameplayTag& Tag, UClass* ExpectedClass);
}; // Size: 0xC8

class UBCS_ChobiClassPreloadSubsystem : public UWorldSubsystem
{
}; // Size: 0x90

class UBCS_ChobiComicSkipSubsystem : public UWorldSubsystem
{

    void RequestSkip();
    void NotifyComicStarted(class UCBS_ScriptInstance* Instance);
    void NotifyComicEnded(class UCBS_ScriptInstance* Instance);
    void IsSkipping();
    void Get(const class UObject* WorldContextObject);
    void CanSkip();
}; // Size: 0x78

class UBCS_ChobiCommand : public UCBS_Command
{

    void GetBacchusContext();
}; // Size: 0x98

class UBCS_ChobiCommand_AcceptDialogue : public UBCS_ChobiCommand_ChoiceDialogue
{
}; // Size: 0x150

class UBCS_ChobiCommand_AchieveEnding : public UBCS_ChobiCommand
{
    int32 EndingID;                                                                   // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_Achievement : public UBCS_ChobiCommand
{
    FName AchievementID;                                                              // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_AddCoin : public UBCS_ChobiCommand
{
    int32 Amount;                                                                     // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_AddGlass : public UBCS_ChobiCommand
{
    int32 DrinkID;                                                                    // 0x0098 (size: 0x4)
    EBCS_ChobiGlassPlacer PlacedBy;                                                   // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_AddPlayerRotation : public UBCS_ChobiCommand
{
    FRotator Rotation;                                                                // 0x0098 (size: 0x18)

}; // Size: 0xB0

class UBCS_ChobiCommand_AdvanceChallengeRounds : public UBCS_ChobiCommand
{
    int32 Count;                                                                      // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_ApplyBattleStartBonus : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ApproveLevelAdvance : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ArrangeGlassesSymmetric : public UBCS_ChobiCommand
{
    float SpacingScale;                                                               // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_BoardEndFaceToCamera : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_BoardFaceToCamera : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_BreakAllGlasses : public UBCS_ChobiCommand
{
    FInstancedStruct Effect;                                                          // 0x0098 (size: 0x10)
    FVector Offset;                                                                   // 0x00A8 (size: 0x18)
    float Scale;                                                                      // 0x00C0 (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_CameraShake : public UBCS_ChobiCommand
{
    FInstancedStruct Rig;                                                             // 0x0098 (size: 0x10)
    float duration;                                                                   // 0x00A8 (size: 0x4)
    bool Wait;                                                                        // 0x00AC (size: 0x1)
    class AGameplayCamerasPlayerCameraManager* CameraManager;                         // 0x00B0 (size: 0x8)

}; // Size: 0xC8

class UBCS_ChobiCommand_ChangeComicImage : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    bool FullMode;                                                                    // 0x00A8 (size: 0x1)
    EBCS_ChobiComicTransition Transition;                                             // 0x00A9 (size: 0x1)
    float duration;                                                                   // 0x00AC (size: 0x4)
    bool Wait;                                                                        // 0x00B0 (size: 0x1)

}; // Size: 0xE0

class UBCS_ChobiCommand_ChoiceDialogue : public UBCS_ChobiCommand_Dialogue
{
}; // Size: 0x150

class UBCS_ChobiCommand_ClearFamRoomMorningTalk : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ClearVoiceEffect : public UBCS_ChobiCommand
{
    float Fade;                                                                       // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_ComicBlackOut : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    FColor Color;                                                                     // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xB0

class UBCS_ChobiCommand_ContinueGame : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ContinueToGameLevelOnRetry : public UBCS_ChobiCommand
{
    int32 GameLevel;                                                                  // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_CountUpFamAlcoholMax : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool WaitForFade;                                                                 // 0x009C (size: 0x1)
    FInstancedStruct StepSound;                                                       // 0x00A0 (size: 0x10)
    int32 MaxStepSounds;                                                              // 0x00B0 (size: 0x4)
    class USoundBase* ResolvedStepSound;                                              // 0x00D0 (size: 0x8)

}; // Size: 0x108

class UBCS_ChobiCommand_CountUpFamAlcoholMaxToLevel : public UBCS_ChobiCommand_CountUpFamAlcoholMax
{
    int32 Level;                                                                      // 0x0108 (size: 0x4)

}; // Size: 0x110

class UBCS_ChobiCommand_DestroyActor : public UBCS_ChobiCommand
{
    FName Name;                                                                       // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_Dialogue : public UCBS_Command_Dialogue
{
    float WaitTimeAfterFinishTextAnimation;                                           // 0x0098 (size: 0x4)
    bool Auto;                                                                        // 0x009C (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00A0 (size: 0x4)
    float TextSpeed;                                                                  // 0x00A4 (size: 0x4)
    EBCS_DialogueStyle Style;                                                         // 0x00A8 (size: 0x1)
    FInstancedStruct Voice;                                                           // 0x00B0 (size: 0x10)
    class UAudioComponent* VoiceComponent;                                            // 0x00D0 (size: 0x8)

    void HandleTextRevealed(int32 RequestID);
    void HandleTextAnimationFinished(int32 RequestID);
    void HandleAudioFinished();
}; // Size: 0x150

class UBCS_ChobiCommand_DialogueNoVoice : public UBCS_ChobiCommand_Dialogue
{
}; // Size: 0x150

class UBCS_ChobiCommand_DisableGameMenu : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_DisablePlayerControl : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_EnableDrunkEffect : public UBCS_ChobiCommand
{
    bool Enabled;                                                                     // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_EnableGameMenu : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_EnablePlayerControl : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_EndBoardDrinkPreview : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_EndComic : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_EndMainGame : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_FadeIn : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_FadeOut : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    FColor Color;                                                                     // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_Flash : public UBCS_ChobiCommand
{
    FColor Color;                                                                     // 0x0098 (size: 0x4)
    float duration;                                                                   // 0x009C (size: 0x4)
    EBCS_ChobiFlashLayer Layer;                                                       // 0x00A0 (size: 0x1)
    bool Wait;                                                                        // 0x00A1 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_HideBoard : public UBCS_ChobiCommand
{
    float Speed;                                                                      // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_HideComicBlackOut : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_HideDeathCall : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_HideEnding : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)
    float KeepBackSeconds;                                                            // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)
    class UBCS_EndingWidget* ActiveWidget;                                            // 0x00A8 (size: 0x8)

}; // Size: 0xB8

class UBCS_ChobiCommand_HideFam : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HideFrame : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HideFullscreenMovie : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HideGlowImages : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_HideInputGuide : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HideNoise : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_HideOverkillBonus : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HidePlayerAnim : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HideScreenImage : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_HideSearchFam : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_HideStaffRoll : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_HideSubLevel : public UBCS_ChobiCommand_SubLevelBase
{
}; // Size: 0xC8

class UBCS_ChobiCommand_HideWhiteOut : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_LockInput : public UBCS_ChobiCommand
{
    float Seconds;                                                                    // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_MarkPaintingSeen : public UBCS_ChobiCommand
{
    FName PaintingID;                                                                 // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_MarkRabbitMemoAcquired : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_MarkTipAcquired : public UBCS_ChobiCommand
{
    FName ID;                                                                         // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_MoveComicImage : public UBCS_ChobiCommand
{
    FVector2D Offset;                                                                 // 0x0098 (size: 0x10)
    float Scale;                                                                      // 0x00A8 (size: 0x4)
    float duration;                                                                   // 0x00AC (size: 0x4)
    EBCS_ChobiEase Ease;                                                              // 0x00B0 (size: 0x1)
    bool Wait;                                                                        // 0x00B1 (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_PauseMovie : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_PlayBGM : public UBCS_ChobiCommand
{
    FInstancedStruct Sound;                                                           // 0x0098 (size: 0x10)
    float FadeInTime;                                                                 // 0x00A8 (size: 0x4)
    float FadeOutTime;                                                                // 0x00AC (size: 0x4)
    bool bKeepAfterScriptEnd;                                                         // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_PlayCameraOffset : public UBCS_ChobiCommand
{
    FInstancedStruct Curve;                                                           // 0x0098 (size: 0x10)
    float Scale;                                                                      // 0x00A8 (size: 0x4)

}; // Size: 0xB0

class UBCS_ChobiCommand_PlayFamAnim : public UBCS_ChobiCommand
{
    FInstancedStruct Anim;                                                            // 0x0098 (size: 0x10)
    bool Wait;                                                                        // 0x00A8 (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00AC (size: 0x4)
    float HoldFirstFrame;                                                             // 0x00B0 (size: 0x4)
    class UBCS_AsyncAction_PlayFamAnimation* AnimationProxy;                          // 0x00B8 (size: 0x8)

    void HandlePlayed();
    void HandleFinished();
}; // Size: 0xC8

class UBCS_ChobiCommand_PlayFamAnimKeepCamera : public UBCS_ChobiCommand_PlayFamAnimNoVoice
{

    void HandleKeepCameraProxyFinished();
}; // Size: 0x130

class UBCS_ChobiCommand_PlayFamAnimNoVoice : public UBCS_ChobiCommand_PlayFamAnim
{
    bool NoAnimationObjects;                                                          // 0x00C8 (size: 0x1)
    FInstancedStruct PlayerAnim;                                                      // 0x00D0 (size: 0x10)
    int32 PlayerAnimMaxFrame;                                                         // 0x00E0 (size: 0x4)
    bool PlayerAnimAutoRemove;                                                        // 0x00E4 (size: 0x1)
    bool CameraOffsetOnPlay;                                                          // 0x00E5 (size: 0x1)
    FVector CameraOffset;                                                             // 0x00E8 (size: 0x18)
    FInstancedStruct Script;                                                          // 0x0100 (size: 0x10)

}; // Size: 0x118

class UBCS_ChobiCommand_PlayFamFlipbook : public UBCS_ChobiCommand
{
    FInstancedStruct Front;                                                           // 0x0098 (size: 0x10)
    FInstancedStruct Back;                                                            // 0x00A8 (size: 0x10)
    bool Loop;                                                                        // 0x00B8 (size: 0x1)

}; // Size: 0xC0

class UBCS_ChobiCommand_PlayFamTrickCutIn : public UBCS_ChobiCommand
{
    FInstancedStruct Table;                                                           // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UBCS_ChobiCommand_PlayFullscreenFlipbook : public UBCS_ChobiCommand
{
    FInstancedStruct Flipbook;                                                        // 0x0098 (size: 0x10)
    bool Wait;                                                                        // 0x00A8 (size: 0x1)
    bool Loop;                                                                        // 0x00A9 (size: 0x1)
    float Opacity;                                                                    // 0x00AC (size: 0x4)
    float FadeIn;                                                                     // 0x00B0 (size: 0x4)
    float FadeOut;                                                                    // 0x00B4 (size: 0x4)
    float Height;                                                                     // 0x00B8 (size: 0x4)
    float MaxWaitSeconds;                                                             // 0x00BC (size: 0x4)

}; // Size: 0xD8

class UBCS_ChobiCommand_PlayFullscreenMovie : public UBCS_ChobiCommand
{
    FInstancedStruct Movie;                                                           // 0x0098 (size: 0x10)
    bool Wait;                                                                        // 0x00A8 (size: 0x1)
    bool KeepOnEnd;                                                                   // 0x00A9 (size: 0x1)
    bool ChromaKey;                                                                   // 0x00AA (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00AC (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_PlayMovie : public UBCS_ChobiCommand
{
    FInstancedStruct Movie;                                                           // 0x0098 (size: 0x10)
    bool WaitForStart;                                                                // 0x00A8 (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00AC (size: 0x4)
    class UBCS_AsyncAction_PlayFamAnimation* AnimationProxy;                          // 0x00B0 (size: 0x8)

    void HandlePlayMovie(class UBCS_MediaPlayerHandler* InPlayerHandler);
    void HandleFinished();
}; // Size: 0xD0

class UBCS_ChobiCommand_PlayPlayerAnim : public UBCS_ChobiCommand
{
    FInstancedStruct Anim;                                                            // 0x0098 (size: 0x10)
    bool Loop;                                                                        // 0x00A8 (size: 0x1)
    int32 MaxFrame;                                                                   // 0x00AC (size: 0x4)
    bool AutoRemove;                                                                  // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_PlaySE : public UBCS_ChobiCommand
{
    FInstancedStruct Sound;                                                           // 0x0098 (size: 0x10)
    float Volume;                                                                     // 0x00A8 (size: 0x4)
    FName Name;                                                                       // 0x00AC (size: 0x8)
    bool Loop;                                                                        // 0x00B4 (size: 0x1)
    float FadeInTime;                                                                 // 0x00B8 (size: 0x4)
    bool bKeepAfterScriptEnd;                                                         // 0x00BC (size: 0x1)

}; // Size: 0xC0

class UBCS_ChobiCommand_PlaySearchFamAnim : public UBCS_ChobiCommand_PlayFamAnim
{
}; // Size: 0xC8

class UBCS_ChobiCommand_PlaySequence : public UBCS_ChobiCommand
{
    FInstancedStruct Sequence;                                                        // 0x0098 (size: 0x10)
    bool HideHud;                                                                     // 0x00A8 (size: 0x1)
    bool HidePlayer;                                                                  // 0x00A9 (size: 0x1)
    class ULevelSequencePlayer* SequencePlayer;                                       // 0x00B0 (size: 0x8)
    class ALevelSequenceActor* SequenceActor;                                         // 0x00B8 (size: 0x8)

    void HandleSequenceEnded();
}; // Size: 0xC8

class UBCS_ChobiCommand_PlaySkillMovie : public UBCS_ChobiCommand
{
    FInstancedStruct Movie;                                                           // 0x0098 (size: 0x10)
    FInstancedStruct Script;                                                          // 0x00A8 (size: 0x10)
    float MaxWaitSeconds;                                                             // 0x00B8 (size: 0x4)
    class UBCS_RunSkillWidget* ActiveWidget;                                          // 0x00C0 (size: 0x8)

}; // Size: 0xD8

class UBCS_ChobiCommand_PlayStaffRoll : public UBCS_ChobiCommand
{
    FInstancedStruct Data;                                                            // 0x0098 (size: 0x10)
    bool Wait;                                                                        // 0x00A8 (size: 0x1)
    bool KeepOnEnd;                                                                   // 0x00A9 (size: 0x1)
    float FadeSeconds;                                                                // 0x00AC (size: 0x4)
    float MaxWaitSeconds;                                                             // 0x00B0 (size: 0x4)

}; // Size: 0x120

class UBCS_ChobiCommand_PreloadClass : public UBCS_ChobiCommand
{
    FInstancedStruct Class;                                                           // 0x0098 (size: 0x10)
    float Hold;                                                                       // 0x00A8 (size: 0x4)

}; // Size: 0xB0

class UBCS_ChobiCommand_PreloadFamAnim : public UBCS_ChobiCommand
{
    FGameplayTag Anim;                                                                // 0x0098 (size: 0x8)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00A4 (size: 0x4)
    class UBCS_AsyncAction_PreOpenFamMovie* PreloadProxy;                             // 0x00A8 (size: 0x8)

    void HandleOpened();
}; // Size: 0xB8

class UBCS_ChobiCommand_PreloadFamTrickCutIn : public UBCS_ChobiCommand
{
    FInstancedStruct Table;                                                           // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UBCS_ChobiCommand_PreloadMovie : public UBCS_ChobiCommand
{
    FInstancedStruct Movie;                                                           // 0x0098 (size: 0x10)
    bool Wait;                                                                        // 0x00A8 (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00AC (size: 0x4)

    void HandleOpenFinished(FString OpenedUrl);
}; // Size: 0xC0

class UBCS_ChobiCommand_PrepareBoardDrinkPreview : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_QuitGame : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_RadialBlur : public UBCS_ChobiCommand
{
    float Strength;                                                                   // 0x0098 (size: 0x4)
    FName Target;                                                                     // 0x009C (size: 0x8)
    float CenterX;                                                                    // 0x00A4 (size: 0x4)
    float CenterY;                                                                    // 0x00A8 (size: 0x4)
    float In;                                                                         // 0x00AC (size: 0x4)
    float duration;                                                                   // 0x00B0 (size: 0x4)
    bool Wait;                                                                        // 0x00B4 (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_RecordOneNight : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ReleaseWinCamera : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_RemoveAllGlasses : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_RemoveKeyItem : public UBCS_ChobiCommand
{
    FName KeyItemID;                                                                  // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_RemoveRandomGlass : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ResetCameraOffset : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    EBCS_ChobiEase Ease;                                                              // 0x009C (size: 0x1)
    bool Wait;                                                                        // 0x009D (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_ResetDepthOfField : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_ResetRadialBlur : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_ResetScreenDark : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_ResetVignette : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_RestartMainGame : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ResumeSearchMode : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_RetryFromLastBattleOnRetry : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_RetryFromPreviousSearchOnRetry : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_RetryFromSearchOnRetry : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ReturnToTitle : public UBCS_ChobiCommand
{
    bool SkipBootFlow;                                                                // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_RotatePlayer : public UBCS_ChobiCommand
{
    FRotator Rotation;                                                                // 0x0098 (size: 0x18)

}; // Size: 0xB0

class UBCS_ChobiCommand_RunSkillEffect : public UBCS_ChobiCommand
{
    int32 SkillItemID;                                                                // 0x0098 (size: 0x4)
    float MaxWaitSeconds;                                                             // 0x009C (size: 0x4)
    class UUserWidget* ActiveWidget;                                                  // 0x00A0 (size: 0x8)

}; // Size: 0xB8

class UBCS_ChobiCommand_SendEvent : public UBCS_ChobiCommand
{
    FGameplayTag Tag;                                                                 // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetActorLocation : public UBCS_ChobiCommand
{
    FName Name;                                                                       // 0x0098 (size: 0x8)
    FVector Location;                                                                 // 0x00A0 (size: 0x18)
    bool Restore;                                                                     // 0x00B8 (size: 0x1)

}; // Size: 0xC0

class UBCS_ChobiCommand_SetActorTexture : public UBCS_ChobiCommand
{
    FName Name;                                                                       // 0x0098 (size: 0x8)
    FInstancedStruct Texture;                                                         // 0x00A0 (size: 0x10)
    FName Parameter;                                                                  // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class UBCS_ChobiCommand_SetBGMVolume : public UBCS_ChobiCommand
{
    float Volume;                                                                     // 0x0098 (size: 0x4)
    float duration;                                                                   // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_SetCameraFOV : public UBCS_ChobiCommand
{
    float FOV;                                                                        // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetCameraOffset : public UBCS_ChobiCommand
{
    FVector Location;                                                                 // 0x0098 (size: 0x18)
    FRotator Rotation;                                                                // 0x00B0 (size: 0x18)
    bool OverrideLocation;                                                            // 0x00C8 (size: 0x1)
    bool OverrideRotation;                                                            // 0x00C9 (size: 0x1)
    float duration;                                                                   // 0x00CC (size: 0x4)
    EBCS_ChobiEase Ease;                                                              // 0x00D0 (size: 0x1)
    bool Wait;                                                                        // 0x00D1 (size: 0x1)

}; // Size: 0xD8

class UBCS_ChobiCommand_SetChallengeBGMLevel : public UBCS_ChobiCommand
{
    int32 Level;                                                                      // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetComicDialoguePosition : public UBCS_ChobiCommand
{
    FVector2D Position;                                                               // 0x0098 (size: 0x10)
    bool Reset;                                                                       // 0x00A8 (size: 0x1)

}; // Size: 0xB0

class UBCS_ChobiCommand_SetDepthOfField : public UBCS_ChobiCommand
{
    FName Target;                                                                     // 0x0098 (size: 0x8)
    float Fstop;                                                                      // 0x00A0 (size: 0x4)
    float duration;                                                                   // 0x00A4 (size: 0x4)
    bool Foreground;                                                                  // 0x00A8 (size: 0x1)
    bool Wait;                                                                        // 0x00A9 (size: 0x1)

}; // Size: 0xB0

class UBCS_ChobiCommand_SetDialogueVisible : public UBCS_ChobiCommand
{
    bool Visible;                                                                     // 0x0098 (size: 0x1)
    float duration;                                                                   // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_SetDrunkEffectLevel : public UBCS_ChobiCommand
{
    int32 Level;                                                                      // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetFamInRoom : public UBCS_ChobiCommand
{
    bool bInRoom;                                                                     // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetFamRoomDocumentsRead : public UBCS_ChobiCommand
{
    bool bRead;                                                                       // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetGlassLabel : public UBCS_ChobiCommand
{
    int32 DrinkID;                                                                    // 0x0098 (size: 0x4)
    FText Text;                                                                       // 0x00A0 (size: 0x10)

}; // Size: 0xB0

class UBCS_ChobiCommand_SetGoddessFragmentDisplayHidden : public UBCS_ChobiCommand
{
    bool Hidden;                                                                      // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetKeyItemDisplayHidden : public UBCS_ChobiCommand
{
    bool bHidden;                                                                     // 0x0098 (size: 0x1)
    float FadeSeconds;                                                                // 0x009C (size: 0x4)
    FInstancedStruct FadeMaterial;                                                    // 0x00A0 (size: 0x10)
    FName FadeTextureParameter;                                                       // 0x00B0 (size: 0x8)
    FName FadeOpacityParameter;                                                       // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UBCS_ChobiCommand_SetPlayerInFamRoom : public UBCS_ChobiCommand
{
    bool bInRoom;                                                                     // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetPlayerLocation : public UBCS_ChobiCommand
{
    FVector Location;                                                                 // 0x0098 (size: 0x18)

}; // Size: 0xB0

class UBCS_ChobiCommand_SetPlayerRotation : public UBCS_ChobiCommand
{
    FRotator Rotation;                                                                // 0x0098 (size: 0x18)

}; // Size: 0xB0

class UBCS_ChobiCommand_SetPresentationLevel : public UBCS_ChobiCommand
{
    int32 Level;                                                                      // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_SetRadialBlur : public UBCS_ChobiCommand
{
    float Strength;                                                                   // 0x0098 (size: 0x4)
    FName Target;                                                                     // 0x009C (size: 0x8)
    float CenterX;                                                                    // 0x00A4 (size: 0x4)
    float CenterY;                                                                    // 0x00A8 (size: 0x4)
    float duration;                                                                   // 0x00AC (size: 0x4)
    bool Wait;                                                                        // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_SetScreenDark : public UBCS_ChobiCommand
{
    float DarkAdd;                                                                    // 0x0098 (size: 0x4)
    float duration;                                                                   // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_SetVignette : public UBCS_ChobiCommand
{
    float Intensity;                                                                  // 0x0098 (size: 0x4)
    float duration;                                                                   // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_SetVoiceEffect : public UBCS_ChobiCommand
{
    FString Profile;                                                                  // 0x0098 (size: 0x10)
    float Fade;                                                                       // 0x00A8 (size: 0x4)

}; // Size: 0xB0

class UBCS_ChobiCommand_ShakeComicImage : public UBCS_ChobiCommand
{
    float Strength;                                                                   // 0x0098 (size: 0x4)
    float duration;                                                                   // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCommand_ShowBlackBelt : public UBCS_ChobiCommand
{
    FText Text;                                                                       // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UBCS_ChobiCommand_ShowBoard : public UBCS_ChobiCommand
{
    float Speed;                                                                      // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_ShowBoardDrinkPreview : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ShowBoardPlayerAlcoholMaxPreview : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    FInstancedStruct StepSound;                                                       // 0x00A0 (size: 0x10)
    int32 MaxStepSounds;                                                              // 0x00B0 (size: 0x4)
    class USoundBase* ResolvedStepSound;                                              // 0x00B8 (size: 0x8)

}; // Size: 0xF0

class UBCS_ChobiCommand_ShowComicChromaKey : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    EBCS_ComicChromaKeyBackdrop Backdrop;                                             // 0x00A8 (size: 0x1)
    FInstancedStruct BackdropImage;                                                   // 0x00B0 (size: 0x10)

}; // Size: 0xE8

class UBCS_ChobiCommand_ShowComicFlipbook : public UBCS_ChobiCommand
{
    FInstancedStruct Flipbook;                                                        // 0x0098 (size: 0x10)
    float FadeSeconds;                                                                // 0x00A8 (size: 0x4)
    FVector2D Center;                                                                 // 0x00B0 (size: 0x10)
    float Height;                                                                     // 0x00C0 (size: 0x4)
    float Angle;                                                                      // 0x00C4 (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_ShowComicImageOverlay : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    float FadeSeconds;                                                                // 0x00A8 (size: 0x4)
    FVector2D Center;                                                                 // 0x00B0 (size: 0x10)
    float Height;                                                                     // 0x00C0 (size: 0x4)
    float Angle;                                                                      // 0x00C4 (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_ShowComicOverlay : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    float FadeSeconds;                                                                // 0x00A8 (size: 0x4)
    FVector2D Center;                                                                 // 0x00B0 (size: 0x10)
    float Height;                                                                     // 0x00C0 (size: 0x4)
    float Angle;                                                                      // 0x00C4 (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_ShowDeathCall : public UBCS_ChobiCommand
{
    FText Text;                                                                       // 0x0098 (size: 0x10)
    FColor Color;                                                                     // 0x00A8 (size: 0x4)
    FInstancedStruct Sound;                                                           // 0x00B0 (size: 0x10)
    float Volume;                                                                     // 0x00C0 (size: 0x4)
    FInstancedStruct Font;                                                            // 0x00C8 (size: 0x10)
    FName Typeface;                                                                   // 0x00D8 (size: 0x8)
    float Size;                                                                       // 0x00E0 (size: 0x4)
    float LetterSpacing;                                                              // 0x00E4 (size: 0x4)
    float FadeSeconds;                                                                // 0x00E8 (size: 0x4)
    float Scale;                                                                      // 0x00EC (size: 0x4)
    float ScaleSeconds;                                                               // 0x00F0 (size: 0x4)
    bool Band;                                                                        // 0x00F4 (size: 0x1)
    FColor BandColor;                                                                 // 0x00F8 (size: 0x4)
    float BandHeight;                                                                 // 0x00FC (size: 0x4)
    bool Background;                                                                  // 0x0100 (size: 0x1)
    bool Wait;                                                                        // 0x0101 (size: 0x1)

}; // Size: 0x108

class UBCS_ChobiCommand_ShowDemoEnd : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    FText Headline;                                                                   // 0x00A8 (size: 0x10)
    FText Text;                                                                       // 0x00B8 (size: 0x10)
    float FadeSeconds;                                                                // 0x00C8 (size: 0x4)
    bool Wait;                                                                        // 0x00CC (size: 0x1)
    class UBCS_DemoEndWidget* ActiveWidget;                                           // 0x00D0 (size: 0x8)

}; // Size: 0xE0

class UBCS_ChobiCommand_ShowEnding : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    FText Heading;                                                                    // 0x00A8 (size: 0x10)
    FText Voice;                                                                      // 0x00B8 (size: 0x10)
    FText Name;                                                                       // 0x00C8 (size: 0x10)
    float FadeSeconds;                                                                // 0x00D8 (size: 0x4)
    EBCS_EndingLayout Layout;                                                         // 0x00DC (size: 0x1)
    float Zoom;                                                                       // 0x00E0 (size: 0x4)
    float FocusX;                                                                     // 0x00E4 (size: 0x4)
    float FocusY;                                                                     // 0x00E8 (size: 0x4)
    bool Wait;                                                                        // 0x00EC (size: 0x1)
    class UBCS_EndingWidget* ActiveWidget;                                            // 0x00F0 (size: 0x8)

}; // Size: 0x100

class UBCS_ChobiCommand_ShowFam : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ShowFrame : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ShowGlowImage : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    FVector2D Position;                                                               // 0x00A8 (size: 0x10)
    float Height;                                                                     // 0x00B8 (size: 0x4)
    float Angle;                                                                      // 0x00BC (size: 0x4)
    FLinearColor GlowColor;                                                           // 0x00C0 (size: 0x10)
    float PulseSeconds;                                                               // 0x00D0 (size: 0x4)
    float FadeSeconds;                                                                // 0x00D4 (size: 0x4)

}; // Size: 0xD8

class UBCS_ChobiCommand_ShowGrowthScreen : public UBCS_ChobiCommand
{
    FText RetryText;                                                                  // 0x0098 (size: 0x10)
    class UBCS_GrowthScreenWidget* ActiveWidget;                                      // 0x00A8 (size: 0x8)

}; // Size: 0xB8

class UBCS_ChobiCommand_ShowGrowthScreenLeftOnly : public UBCS_ChobiCommand_ShowGrowthScreen
{
}; // Size: 0xB8

class UBCS_ChobiCommand_ShowImage : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    float duration;                                                                   // 0x00A8 (size: 0x4)
    class UUserWidget* ActiveWidget;                                                  // 0x00B0 (size: 0x8)

}; // Size: 0xC8

class UBCS_ChobiCommand_ShowInputGuide : public UBCS_ChobiCommand
{
    EBCS_ButtonGuideAction Action;                                                    // 0x0098 (size: 0x1)
    FText Text;                                                                       // 0x00A0 (size: 0x10)
    bool HideOnMove;                                                                  // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_ShowItemGet : public UBCS_ChobiCommand
{
    FText Title;                                                                      // 0x0098 (size: 0x10)
    FText Text;                                                                       // 0x00A8 (size: 0x10)
    FInstancedStruct Image;                                                           // 0x00B8 (size: 0x10)
    float MaxWaitSeconds;                                                             // 0x00C8 (size: 0x4)
    class UUserWidget* ActiveWidget;                                                  // 0x00D0 (size: 0x8)

    void HandleConfirmed();
}; // Size: 0x148

class UBCS_ChobiCommand_ShowLevelRoundBanner : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ShowLevelUp : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)
    float MaxWaitSeconds;                                                             // 0x009C (size: 0x4)
    class UBCS_GrowthScreenWidget* ActiveWidget;                                      // 0x00A0 (size: 0x8)
    class UBCS_TutorialDialogWidget* OkDialog;                                        // 0x00A8 (size: 0x8)

    void HandleOkConfirmed();
}; // Size: 0x148

class UBCS_ChobiCommand_ShowMainGameHud : public UBCS_ChobiCommand
{
    FInstancedStruct Widget;                                                          // 0x0098 (size: 0x10)
    int32 ZOrder;                                                                     // 0x00A8 (size: 0x4)
    FName InitFunction;                                                               // 0x00AC (size: 0x8)

}; // Size: 0xB8

class UBCS_ChobiCommand_ShowNoise : public UBCS_ChobiCommand
{
    float FadeSeconds;                                                                // 0x0098 (size: 0x4)
    float Opacity;                                                                    // 0x009C (size: 0x4)
    float Fps;                                                                        // 0x00A0 (size: 0x4)

}; // Size: 0xA8

class UBCS_ChobiCommand_ShowOverkillBonus : public UBCS_ChobiCommand
{
    FText Text;                                                                       // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UBCS_ChobiCommand_ShowRabbitMemo : public UBCS_ChobiCommand_ShowTutorial
{
}; // Size: 0xF8

class UBCS_ChobiCommand_ShowScreenImage : public UBCS_ChobiCommand
{
    FInstancedStruct Image;                                                           // 0x0098 (size: 0x10)
    FVector2D Position;                                                               // 0x00A8 (size: 0x10)
    float Height;                                                                     // 0x00B8 (size: 0x4)
    float Angle;                                                                      // 0x00BC (size: 0x4)
    float FadeSeconds;                                                                // 0x00C0 (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_ShowSearchFam : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_ShowSoulResult : public UBCS_ChobiCommand
{
    float MaxWaitSeconds;                                                             // 0x0098 (size: 0x4)
    class UBCS_SoulResultWidget* ActiveStatusWidget;                                  // 0x00A0 (size: 0x8)
    class UBCS_SoulTrickResultWidget* ActiveTrickWidget;                              // 0x00A8 (size: 0x8)

    void HandleConfirmed();
}; // Size: 0xC8

class UBCS_ChobiCommand_ShowSubLevel : public UBCS_ChobiCommand_SubLevelBase
{
}; // Size: 0xC8

class UBCS_ChobiCommand_ShowTipsList : public UBCS_ChobiCommand
{
    FInstancedStruct WidgetClass;                                                     // 0x0098 (size: 0x10)
    class UBCS_TipsListWidget* ActiveWidget;                                          // 0x00A8 (size: 0x8)

    void HandleCloseRequested();
}; // Size: 0xC0

class UBCS_ChobiCommand_ShowTutorial : public UBCS_ChobiCommand
{
    FText Title;                                                                      // 0x0098 (size: 0x10)
    FText Text;                                                                       // 0x00A8 (size: 0x10)
    FText ButtonText;                                                                 // 0x00B8 (size: 0x10)
    float MaxWaitSeconds;                                                             // 0x00C8 (size: 0x4)
    class UBCS_TutorialDialogWidget* ActiveWidget;                                    // 0x00D0 (size: 0x8)

    void HandleConfirmed();
}; // Size: 0xF0

class UBCS_ChobiCommand_SpawnActor : public UBCS_ChobiCommand
{
    FInstancedStruct ActorClass;                                                      // 0x0098 (size: 0x10)
    FVector Location;                                                                 // 0x00A8 (size: 0x18)
    FRotator Rotation;                                                                // 0x00C0 (size: 0x18)
    FName Name;                                                                       // 0x00D8 (size: 0x8)
    FVector Scale;                                                                    // 0x00E0 (size: 0x18)
    ESpawnActorCollisionHandlingMethod Collision;                                     // 0x00F8 (size: 0x1)

}; // Size: 0x100

class UBCS_ChobiCommand_SpawnEffect : public UBCS_ChobiCommand
{
    FInstancedStruct Effect;                                                          // 0x0098 (size: 0x10)
    FVector Location;                                                                 // 0x00A8 (size: 0x18)
    FRotator Rotation;                                                                // 0x00C0 (size: 0x18)
    FName Name;                                                                       // 0x00D8 (size: 0x8)

}; // Size: 0xE0

class UBCS_ChobiCommand_StartComic : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_StartComicNoSkip : public UBCS_ChobiCommand_StartComic
{
}; // Size: 0x98

class UBCS_ChobiCommand_StartMainGame : public UBCS_ChobiCommand
{
    bool EventScene;                                                                  // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_StartSearchMode : public UBCS_ChobiCommand
{
    bool Win;                                                                         // 0x0098 (size: 0x1)
    bool EventScene;                                                                  // 0x0099 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_StopBGM : public UBCS_ChobiCommand
{
    float FadeOutTime;                                                                // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_StopEffect : public UBCS_ChobiCommand
{
    FName Name;                                                                       // 0x0098 (size: 0x8)

}; // Size: 0xA8

class UBCS_ChobiCommand_StopEffectImmediate : public UBCS_ChobiCommand_StopEffect
{
}; // Size: 0xA8

class UBCS_ChobiCommand_StopFamFlipbook : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_StopFullscreenFlipbook : public UBCS_ChobiCommand
{
    float FadeOut;                                                                    // 0x0098 (size: 0x4)
    bool Wait;                                                                        // 0x009C (size: 0x1)

}; // Size: 0xB8

class UBCS_ChobiCommand_StopInteractAura : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_StopMovie : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_StopSE : public UBCS_ChobiCommand
{
    FName Name;                                                                       // 0x0098 (size: 0x8)
    float FadeOutTime;                                                                // 0x00A0 (size: 0x4)

}; // Size: 0xA8

class UBCS_ChobiCommand_SubLevelBase : public UBCS_ChobiCommand
{
    FInstancedStruct Level;                                                           // 0x0098 (size: 0x10)
    bool Wait;                                                                        // 0x00A8 (size: 0x1)
    float MaxWaitSeconds;                                                             // 0x00AC (size: 0x4)

}; // Size: 0xC8

class UBCS_ChobiCommand_TiltBoard : public UBCS_ChobiCommand
{
    bool Reset;                                                                       // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBCS_ChobiCommand_UseBarDrink : public UBCS_ChobiCommand
{
}; // Size: 0x98

class UBCS_ChobiCommand_VanishActor : public UBCS_ChobiCommand
{
    FName Name;                                                                       // 0x0098 (size: 0x8)
    TArray<FVector> FrameScales;                                                      // 0x00A0 (size: 0x10)
    TArray<float> FrameLifts;                                                         // 0x00B0 (size: 0x10)
    float LiftUnit;                                                                   // 0x00C0 (size: 0x4)
    float FrameRate;                                                                  // 0x00C4 (size: 0x4)
    FName FadeParameter;                                                              // 0x00C8 (size: 0x8)
    bool DestroyAtEnd;                                                                // 0x00D0 (size: 0x1)
    bool Wait;                                                                        // 0x00D1 (size: 0x1)
    FInstancedStruct SE;                                                              // 0x00D8 (size: 0x10)

}; // Size: 0x118

class UBCS_ChobiCommand_VoiceSyncDialogue : public UBCS_ChobiCommand_DialogueNoVoice
{
}; // Size: 0x150

class UBCS_ChobiCommand_WaitCameraFade : public UBCS_ChobiCommand
{
    float MaxWaitSeconds;                                                             // 0x0098 (size: 0x4)

}; // Size: 0xB8

class UBCS_ChobiCommand_WaitChoice : public UBCS_ChobiCommand
{
    TArray<FText> Choices;                                                            // 0x0098 (size: 0x10)
    FInstancedStruct Widget;                                                          // 0x00A8 (size: 0x10)
    float MaxWaitSeconds;                                                             // 0x00B8 (size: 0x4)
    class UUserWidget* ActiveWidget;                                                  // 0x00C0 (size: 0x8)

    void HandleChoiceSelected(int32 Index);
}; // Size: 0xE8

class UBCS_ChobiCommand_WaitChoiceWithHelp : public UBCS_ChobiCommand_WaitChoice
{
    TArray<EBCS_HelpKind> Help;                                                       // 0x00E8 (size: 0x10)

}; // Size: 0xF8

class UBCS_ChobiCommand_WaitConfirm : public UBCS_ChobiCommand
{
    FText Message;                                                                    // 0x0098 (size: 0x10)
    FInstancedStruct Widget;                                                          // 0x00A8 (size: 0x10)
    class UBCS_SettingConfirmDialog* ActiveDialog;                                    // 0x00B8 (size: 0x8)

}; // Size: 0x100

class UBCS_ChobiCommand_WaitEvent : public UBCS_ChobiCommand
{
    FGameplayTag Tag;                                                                 // 0x0098 (size: 0x8)
    float MaxWaitSeconds;                                                             // 0x00A0 (size: 0x4)

}; // Size: 0xD0

class UBCS_ChobiCommand_WaitFullscreenMovie : public UBCS_ChobiCommand
{
    float MaxWaitSeconds;                                                             // 0x0098 (size: 0x4)

}; // Size: 0xB8

class UBCS_ChobiCommand_WaitMovieTime : public UBCS_ChobiCommand
{
    float Seconds;                                                                    // 0x0098 (size: 0x4)
    float MaxWaitSeconds;                                                             // 0x009C (size: 0x4)

}; // Size: 0xC0

class UBCS_ChobiCommand_WaitNext : public UBCS_ChobiCommand
{
}; // Size: 0x100

class UBCS_ChobiCommand_WaitPickKeyItems : public UBCS_ChobiCommand
{
    TArray<FBCS_ChobiPickKeyItemEntry> Items;                                         // 0x0098 (size: 0x10)
    float MoveTime;                                                                   // 0x00A8 (size: 0x4)
    float HoverScale;                                                                 // 0x00AC (size: 0x4)
    float AppearTime;                                                                 // 0x00B0 (size: 0x4)
    FVector AppearOffset;                                                             // 0x00B8 (size: 0x18)
    float AppearStartScale;                                                           // 0x00D0 (size: 0x4)
    FName AppearFadeParameter;                                                        // 0x00D4 (size: 0x8)
    float AppearInterval;                                                             // 0x00DC (size: 0x4)
    EBCS_ChobiKeyAppearStyle AppearStyle;                                             // 0x00E0 (size: 0x1)
    float DropHeight;                                                                 // 0x00E4 (size: 0x4)
    float DropHoldTime;                                                               // 0x00E8 (size: 0x4)
    float DropTime;                                                                   // 0x00EC (size: 0x4)
    FVector DropStretch;                                                              // 0x00F0 (size: 0x18)
    FVector LandSquash;                                                               // 0x0108 (size: 0x18)
    float LandSquashTime;                                                             // 0x0120 (size: 0x4)
    FInstancedStruct DropSE;                                                          // 0x0128 (size: 0x10)
    bool ShowInfo;                                                                    // 0x0138 (size: 0x1)
    FInstancedStruct PickSE;                                                          // 0x0140 (size: 0x10)
    class UBCS_ActorSelectionSubsystem* SelectionSubsystem;                           // 0x0150 (size: 0x8)
    class USoundBase* ResolvedPickSE;                                                 // 0x0158 (size: 0x8)
    class USoundBase* ResolvedDropSE;                                                 // 0x0160 (size: 0x8)
    class UBCS_ItemGetWidget* KeyInfoWidget;                                          // 0x0168 (size: 0x8)

    void HandleSelectionConfirmed(class AActor* ConfirmedActor);
    void HandleSelectedActorChanged(class AActor* OldActor, class AActor* NewActor);
    void HandleCandidateDestroyed(class AActor* DestroyedActor);
    void HandleActorEndCursorOver(class AActor* TouchedActor);
    void HandleActorClicked(class AActor* TouchedActor, FKey ButtonPressed);
    void HandleActorBeginCursorOver(class AActor* TouchedActor);
}; // Size: 0x1B8

class UBCS_ChobiCommand_WaitScriptTime : public UBCS_ChobiCommand
{
    float Seconds;                                                                    // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBCS_ChobiCommand_WaitSelectGlass : public UBCS_ChobiCommand
{
    bool Remove;                                                                      // 0x0098 (size: 0x1)
    class ABCS_GlassPlacementHandler* PlacementHandler;                               // 0x00A0 (size: 0x8)
    class UBCS_ActorSelectionSubsystem* SelectionSubsystem;                           // 0x00A8 (size: 0x8)
    class UBCS_SearchModeSubsystem* GlassSelectInputOwner;                            // 0x00B0 (size: 0x8)
    TArray<ABCS_Glass*> CandidateGlasses;                                             // 0x00B8 (size: 0x10)

    void HandleGlassSelected(class ABCS_Glass* Glass);
    void HandleCandidateDestroyed(class AActor* DestroyedActor);
}; // Size: 0xD0

class UBCS_ChobiCommand_WarpPlayer : public UBCS_ChobiCommand
{
    FName Point;                                                                      // 0x0098 (size: 0x8)

}; // Size: 0xA0

class UBCS_ChobiCommand_WhiteOut : public UBCS_ChobiCommand
{
    float duration;                                                                   // 0x0098 (size: 0x4)
    FColor Color;                                                                     // 0x009C (size: 0x4)
    bool Wait;                                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBCS_ChobiCondition : public UCBS_Condition
{

    void GetBacchusContext();
}; // Size: 0x38

class UBCS_ChobiCondition_AdvanceConditionMetOnWin : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_AfterRetry : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_BarDrinkUsed : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_CanResumeSearch : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_ChallengeBGMLevel : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_ChallengeCanAdvance10 : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_ChallengeCanAdvance5 : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_ChallengeMode : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_CurrentPhase : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_CurrentRound : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_CurrentTurn : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_DemoBuild : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_EndingAchieved : public UBCS_ChobiCondition
{
    int32 EndingID;                                                                   // 0x0038 (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_EndingReachedThisRun : public UBCS_ChobiCondition
{
    int32 EndingID;                                                                   // 0x0038 (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_EverAcquiredKey : public UBCS_ChobiCondition
{
    FName KeyItemID;                                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class UBCS_ChobiCondition_FamAlcoholPercent : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_FamAlcoholState : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    EBCS_DrinkerAlcoholState Value;                                                   // 0x0039 (size: 0x1)

}; // Size: 0x40

class UBCS_ChobiCondition_FamDefeatSealedOnCheer : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_FamInRoom : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_FamOverkill : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_FamRetreatOnWin : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_FamRoomDocumentsRead : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_FamRoomMorningTalk : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_FamTableLevel : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_FamTrickCutIn : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    EBCS_FamTrickCutIn Value;                                                         // 0x0039 (size: 0x1)

}; // Size: 0x40

class UBCS_ChobiCondition_FirstCheer : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_GameLevel : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_HasEscapeSpecialSoul : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_HasKey : public UBCS_ChobiCondition
{
    FName KeyItemID;                                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class UBCS_ChobiCondition_KeyItemSpitOnWin : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_KeyItemsReturnOnWin : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_Language : public UBCS_ChobiCondition
{
    FString Value;                                                                    // 0x0038 (size: 0x10)

}; // Size: 0x48

class UBCS_ChobiCondition_LevelAdvanced : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_LoseSearch : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_NewGame : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_OneNightEnding : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_PlayerGoesFirst : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_RabbitHasMemo : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_RabbitMemoAcquired : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_RemainLife : public UBCS_ChobiCondition
{
    ECBS_CompareOp Op;                                                                // 0x0038 (size: 0x1)
    int32 Value;                                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

class UBCS_ChobiCondition_SearchResumed : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_SeenFirstPlayHelp : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_SoulEnduresRecall : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_TipAcquired : public UBCS_ChobiCondition
{
    FName ID;                                                                         // 0x0038 (size: 0x8)

}; // Size: 0x40

class UBCS_ChobiCondition_TrickOveruse : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiCondition_TripDeath : public UBCS_ChobiCondition
{
}; // Size: 0x38

class UBCS_ChobiContext : public UCBS_ExecutionContext
{

    void GetSearchModeSubsystem();
    void GetSearchModePlayer();
    void GetPlayerProgressSubsystem();
    void GetPlayer();
    void GetMainGameSubsystem();
    void GetDialogueSubsystem();
    void GetBartender();
}; // Size: 0x200

class UBCS_ChobiDeathCallSubsystem : public UWorldSubsystem
{
    class UBCS_DeathCallWidget* ActiveWidget;                                         // 0x0038 (size: 0x8)

}; // Size: 0x58

class UBCS_ChobiFullscreenFlipbookSubsystem : public UWorldSubsystem
{
    class UBCS_FullscreenFlipbookWidget* ActiveWidget;                                // 0x0050 (size: 0x8)

}; // Size: 0x128

class UBCS_ChobiFullscreenMovieSubsystem : public UWorldSubsystem
{
    class UMediaPlayer* ActivePlayer;                                                 // 0x0050 (size: 0x8)
    class UMediaTexture* ActiveTexture;                                               // 0x0058 (size: 0x8)
    class UMediaSoundComponent* ActiveSound;                                          // 0x0060 (size: 0x8)
    class UBCS_FullscreenMovieWidget* ActiveWidget;                                   // 0x0068 (size: 0x8)
    class UMediaPlayer* OutgoingPlayer;                                               // 0x0088 (size: 0x8)
    class UMediaTexture* OutgoingTexture;                                             // 0x0090 (size: 0x8)
    class UBCS_FullscreenMovieWidget* OutgoingWidget;                                 // 0x0098 (size: 0x8)

    void HandleMediaOpenFailed(FString FailedUrl);
    void HandleEndReached();
}; // Size: 0xD0

class UBCS_ChobiLibrary : public UBlueprintFunctionLibrary
{

    void SendChobiEvent(class UObject* WorldContextObject, FGameplayTag Tag);
    void NotifyChobiWidgetFinished(class UUserWidget* Widget);
}; // Size: 0x28

class UBCS_ChobiMoviePreloadSubsystem : public UGameInstanceSubsystem
{

    void HandleInstanceStarted(class UCBS_ScriptInstance* Instance);
    void HandleInstanceFinished(class UCBS_ScriptInstance* Instance, bool bAborted);
}; // Size: 0xE0

class UBCS_ChobiScreenEffectSubsystem : public UWorldSubsystem
{
    class UBCS_ScreenEffectWidget* ActiveWidget;                                      // 0x0038 (size: 0x8)

}; // Size: 0x40

class UBCS_ChobiScreenFadeSubsystem : public UTickableWorldSubsystem
{
}; // Size: 0xB8

class UBCS_ChobiScreenFlashSubsystem : public UTickableWorldSubsystem
{
}; // Size: 0x80

class UBCS_ChobiScreenImageSubsystem : public UWorldSubsystem
{
    class UBCS_ScreenImageWidget* ActiveWidget;                                       // 0x0038 (size: 0x8)

}; // Size: 0x58

class UBCS_ChobiSettings : public UDeveloperSettings
{
    FDirectoryPath DialogueVoiceDirectory;                                            // 0x0038 (size: 0x10)
    float ShoutFontSizeScale;                                                         // 0x0048 (size: 0x4)
    float ShoutShakeStrengthPixels;                                                   // 0x004C (size: 0x4)
    float ShoutShakeDuration;                                                         // 0x0050 (size: 0x4)
    FLinearColor MonologueTextColor;                                                  // 0x0054 (size: 0x10)
    TSoftObjectPtr<class USoundBase> DialogueNextSound;                               // 0x0068 (size: 0x28)
    TSoftObjectPtr<class USoundClass> FullscreenMovieSoundClass;                      // 0x0090 (size: 0x28)
    TSoftObjectPtr<class UInputAction> NextInputAction;                               // 0x00B8 (size: 0x28)
    TSoftObjectPtr<class UBCS_ChobiSoundTable> SoundTable;                            // 0x00E0 (size: 0x28)
    TSoftObjectPtr<class UBCS_ChobiAssetTable> AssetTable;                            // 0x0108 (size: 0x28)
    TSoftObjectPtr<class UChooserTable> TextureChooserTable;                          // 0x0130 (size: 0x28)
    TSoftClassPtr<UUserWidget> BlackBeltWidgetClass;                                  // 0x0158 (size: 0x28)
    TSoftClassPtr<UUserWidget> OverkillBonusWidgetClass;                              // 0x0180 (size: 0x28)
    TSoftClassPtr<UUserWidget> ImageWidgetClass;                                      // 0x01A8 (size: 0x28)
    TSoftClassPtr<UUserWidget> FrameWidgetClass;                                      // 0x01D0 (size: 0x28)
    TSoftClassPtr<UUserWidget> InputGuideWidgetClass;                                 // 0x01F8 (size: 0x28)
    TSoftClassPtr<UUserWidget> SkillEffectWidgetClass;                                // 0x0220 (size: 0x28)
    TSoftClassPtr<UUserWidget> ComicWidgetClass;                                      // 0x0248 (size: 0x28)
    TSoftClassPtr<UUserWidget> ItemGetWidgetClass;                                    // 0x0270 (size: 0x28)
    TSoftClassPtr<UUserWidget> SoulResultWidgetClass;                                 // 0x0298 (size: 0x28)
    TSoftClassPtr<UUserWidget> SoulTrickResultWidgetClass;                            // 0x02C0 (size: 0x28)
    TSoftClassPtr<UUserWidget> LevelUpWidgetClass;                                    // 0x02E8 (size: 0x28)
    TSoftObjectPtr<class UCBS_ScriptAsset> DefaultSoulAcquireScript;                  // 0x0310 (size: 0x28)
    TSoftClassPtr<UUserWidget> TutorialDialogWidgetClass;                             // 0x0338 (size: 0x28)
    TSoftClassPtr<UUserWidget> DemoEndWidgetClass;                                    // 0x0360 (size: 0x28)
    TSoftClassPtr<UUserWidget> EndingWidgetClass;                                     // 0x0388 (size: 0x28)
    TSoftObjectPtr<class UMaterialInterface> ComicChromaKeyMaterial;                  // 0x03B0 (size: 0x28)
    TSoftObjectPtr<class UMaterialInterface> RadialBlurMaterial;                      // 0x03D8 (size: 0x28)
    TSoftObjectPtr<class UMaterialInterface> DepthOfFieldBlurMaterial;                // 0x0400 (size: 0x28)
    FGameplayTag ComicMediaHandlerTag;                                                // 0x0428 (size: 0x8)
    TSoftObjectPtr<class UMediaPlayer> ComicMediaPlayer;                              // 0x0430 (size: 0x28)
    TSoftObjectPtr<class UMediaTexture> ComicMediaTexture;                            // 0x0458 (size: 0x28)
    TSoftClassPtr<UUserWidget> PlayerAnimWidgetClass;                                 // 0x0480 (size: 0x28)
    TSoftClassPtr<UUserWidget> ChoiceWidgetClass;                                     // 0x04A8 (size: 0x28)
    class UBCS_ChobiSoundTable* LoadedSoundTable;                                     // 0x04D0 (size: 0x8)
    class USoundBase* LoadedDialogueNextSound;                                        // 0x04D8 (size: 0x8)
    class UBCS_ChobiAssetTable* LoadedAssetTable;                                     // 0x04E0 (size: 0x8)
    class UChooserTable* LoadedTextureChooserTable;                                   // 0x04E8 (size: 0x8)
    class UMediaPlayer* LoadedComicMediaPlayer;                                       // 0x04F0 (size: 0x8)
    class UMediaTexture* LoadedComicMediaTexture;                                     // 0x04F8 (size: 0x8)
    class UMaterialInterface* LoadedComicChromaKeyMaterial;                           // 0x0500 (size: 0x8)
    class UMaterialInterface* LoadedRadialBlurMaterial;                               // 0x0508 (size: 0x8)
    class UMaterialInterface* LoadedDepthOfFieldBlurMaterial;                         // 0x0510 (size: 0x8)
    TMap<FSoftObjectPath, UClass*> LoadedWidgetClasses;                               // 0x0518 (size: 0x50)

}; // Size: 0x568

class UBCS_ChobiSoundTable : public UDataAsset
{
    TMap<FGameplayTag, TSoftObjectPtr<class USoundBase>> Sounds;                      // 0x0028 (size: 0x50)
    TMap<FGameplayTag, USoundBase*> ResolvedSounds;                                   // 0x0078 (size: 0x50)

    void ResolveSound(const FGameplayTag& Tag);
}; // Size: 0xC8

class UBCS_ChobiStaffRollSubsystem : public UWorldSubsystem
{
    class UBCS_StaffRollWidget* ActiveWidget;                                         // 0x0038 (size: 0x8)
    class UBCS_SkipButton* ActiveSkipButton;                                          // 0x0040 (size: 0x8)

}; // Size: 0xB0

class UBCS_ChobiStatics : public UBlueprintFunctionLibrary
{

    void GetChobiContextFromCondition(const class UCBS_Condition* Condition);
    void GetChobiContextFromCommand(const class UCBS_Command* Command);
}; // Size: 0x28

class UBCS_ChoiceListWidget : public UBCS_MenuRootWidget
{
    FBCS_ChoiceListWidgetOnChoiceSelected OnChoiceSelected;                           // 0x0568 (size: 0x10)
    void BCS_OnChoiceListSelected(int32 Index);
    FBCS_ChoiceListWidgetOnChoiceCancelled OnChoiceCancelled;                         // 0x0578 (size: 0x10)
    void BCS_OnChoiceListSelected(int32 Index);
    bool bAllowCancel;                                                                // 0x0588 (size: 0x1)
    class UPanelWidget* ChoicePanel;                                                  // 0x0590 (size: 0x8)
    TSubclassOf<class UUINavComponent> ChoiceButtonClass;                             // 0x0598 (size: 0x8)
    TSubclassOf<class UBCS_HelpOpenButton> HelpButtonClass;                           // 0x05A0 (size: 0x8)
    FVector2D HelpIconSize;                                                           // 0x05A8 (size: 0x10)
    FVector2D HelpButtonDrawSize;                                                     // 0x05B8 (size: 0x10)
    FVector2D HelpIconCenterOffset;                                                   // 0x05C8 (size: 0x10)
    float ChoiceSpacing;                                                              // 0x05D8 (size: 0x4)
    TEnumAsByte<EHorizontalAlignment> ChoiceHorizontalAlignment;                      // 0x05DC (size: 0x1)
    TArray<FText> PreviewChoices;                                                     // 0x05E0 (size: 0x10)
    TArray<UUINavComponent*> ChoiceButtons;                                           // 0x05F0 (size: 0x10)
    TArray<UUINavComponent*> HelpNavButtons;                                          // 0x0600 (size: 0x10)
    TArray<UBCS_HelpOpenButton*> HelpButtons;                                         // 0x0610 (size: 0x10)

    void SetChoices(const TArray<FText>& InChoices);
    void OnChoicesBuilt();
    void HandleHelpClosed();
    void GetChoiceCount();
}; // Size: 0x658

class UBCS_CoinFlipAssetLibrary : public UBlueprintFunctionLibrary
{

    void ReleaseCoinFlipAssets(const class UObject* WorldContextObject, class UObject* Borrower);
    void PreloadCoinFlipAssets(const class UObject* WorldContextObject, class UObject* Borrower);
    void GetCoinFlipResultTexture(const class UObject* WorldContextObject, class UObject* Borrower, bool bFront);
    void GetCoinFlipFlipbook(const class UObject* WorldContextObject, class UObject* Borrower, EBCS_CoinFlipAnimation Animation);
}; // Size: 0x28

class UBCS_CoinFlipAssetSettings : public UDeveloperSettings
{
    TMap<EBCS_CoinFlipAnimation, TSoftObjectPtr<class UPaperFlipbook>> Flipbooks;     // 0x0038 (size: 0x50)
    TSoftObjectPtr<class UTexture2D> ResultTextureFront;                              // 0x0088 (size: 0x28)
    TSoftObjectPtr<class UTexture2D> ResultTextureBack;                               // 0x00B0 (size: 0x28)
    TSoftClassPtr<UUserWidget> CoinFlipWidgetClass;                                   // 0x00D8 (size: 0x28)
    TSoftClassPtr<UUserWidget> CoinFlipResultWidgetClass;                             // 0x0100 (size: 0x28)

}; // Size: 0x128

class UBCS_CoinFlipAssetSubsystem : public UWorldSubsystem
{
}; // Size: 0x48

class UBCS_ComicEventWidget : public UUserWidget
{
    class UImage* DialogueShadow;                                                     // 0x0328 (size: 0x8)
    class UImage* BK;                                                                 // 0x0330 (size: 0x8)
    class UImage* Image;                                                              // 0x0338 (size: 0x8)
    class UImage* ImageFull;                                                          // 0x0340 (size: 0x8)
    class UWidget* KeyLevelBackdrop;                                                  // 0x0348 (size: 0x8)
    class UWidget* KeyLayer;                                                          // 0x0350 (size: 0x8)
    class UImage* KeyMovieImage;                                                      // 0x0358 (size: 0x8)
    class UImage* KeyCardImage;                                                       // 0x0360 (size: 0x8)
    class UBCS_SkipButton* SkipButton;                                                // 0x0368 (size: 0x8)
    TSubclassOf<class UBCS_SettingConfirmDialog> SkipConfirmDialogClass;              // 0x0370 (size: 0x8)
    FText SkipConfirmMessage;                                                         // 0x0378 (size: 0x10)
    class UWidget* SkipConfirmDim;                                                    // 0x0388 (size: 0x8)
    class UBCS_SettingConfirmDialog* ActiveSkipConfirm;                               // 0x03B8 (size: 0x8)
    FSlateBrush ImageFullOriginalBrush;                                               // 0x0460 (size: 0xB0)
    class UCanvasPanel* CrossFadeClip;                                                // 0x0528 (size: 0x8)
    class UImage* CrossFadeImage;                                                     // 0x0530 (size: 0x8)
    class UImage* BackFlashImage;                                                     // 0x0538 (size: 0x8)
    class UImage* BCS_InnerBlackImage;                                                // 0x0540 (size: 0x8)
    class UMaterialInstanceDynamic* ChromaKeyMaterialInstance;                        // 0x05C0 (size: 0x8)
    class UPaperFlipbook* OverlayFlipbook;                                            // 0x0640 (size: 0x8)
    class UPaperSprite* OverlayFlipbookSprite;                                        // 0x0648 (size: 0x8)

    void ShowOverlayImage(class UTexture2D* Texture, float FadeSeconds);
    void ShowChromaKeyImage(class UTexture* Texture);
    void ShakeImage(float Strength, float duration);
    void ResetImageMove();
    void ResetChromaKey();
    void MoveImage(FVector2D OffsetPercent, float Scale, float duration, EBCS_ChobiEase Ease);
    void HandleDialogueVisibleChanged(bool bVisible, float duration);
    void FlashBehindFrame(FLinearColor Color, float duration);
}; // Size: 0x688

class UBCS_CommonFrameWidget : public UUserWidget
{
    FText HeadingText;                                                                // 0x0328 (size: 0x10)
    FText HeadingSerifText;                                                           // 0x0338 (size: 0x10)
    class UTexture2D* HeadingFrameTexture;                                            // 0x0348 (size: 0x8)
    class UTexture2D* HeadingFrameSerifTexture;                                       // 0x0350 (size: 0x8)
    class UWidget* HeadingRoot;                                                       // 0x0358 (size: 0x8)
    class UImage* HeadingFrameImage;                                                  // 0x0360 (size: 0x8)
    class UTextBlock* HeadingTextBlock;                                               // 0x0368 (size: 0x8)
    class UTextBlock* HeadingSerifTextBlock;                                          // 0x0370 (size: 0x8)

    void SetHeadingOpacity(float InOpacity);
    void SetHeading(const FText& InHeading, const FText& InSerifText);
}; // Size: 0x378

class UBCS_CreditsDialog : public UBCS_SettingConfirmDialog
{
    class UPanelWidget* RollArea;                                                     // 0x05C0 (size: 0x8)
    class UUINavComponent* BackButton;                                                // 0x05C8 (size: 0x8)
    class UButton* ScrollUpButton;                                                    // 0x05D0 (size: 0x8)
    class UButton* ScrollDownButton;                                                  // 0x05D8 (size: 0x8)
    class USlider* ScrollBar;                                                         // 0x05E0 (size: 0x8)
    class UBCS_StaffRollDataAsset* RollData;                                          // 0x05E8 (size: 0x8)
    float WheelScrollAmount;                                                          // 0x05F0 (size: 0x4)
    float HoldScrollSpeed;                                                            // 0x05F4 (size: 0x4)
    float StickDeadZone;                                                              // 0x05F8 (size: 0x4)
    class UBCS_StaffRollWidget* RollWidget;                                           // 0x0600 (size: 0x8)

    void HandleUpReleased();
    void HandleUpPressed();
    void HandleUpClicked();
    void HandleSliderChanged(float Value);
    void HandleDownReleased();
    void HandleDownPressed();
    void HandleDownClicked();
    void HandleBackClicked();
}; // Size: 0x678

class UBCS_DPICustomScalingRule : public UDPICustomScalingRule
{
}; // Size: 0x28

class UBCS_DeathCallWidget : public UUserWidget
{
    class UImage* Background;                                                         // 0x0328 (size: 0x8)
    class UImage* Band;                                                               // 0x0330 (size: 0x8)
    class UCanvasPanelSlot* BandSlot;                                                 // 0x0338 (size: 0x8)
    class UTextBlock* CallText;                                                       // 0x0340 (size: 0x8)
    class UObject* FontObject;                                                        // 0x0348 (size: 0x8)

}; // Size: 0x3E0

class UBCS_DebugFuncLibrary : public UBlueprintFunctionLibrary
{

    void SendEventLog(const class UObject* WorldContextObject, FString EventText);
}; // Size: 0x28

class UBCS_DeckDataAsset : public UDataAsset
{
    TArray<FBCS_DeckData_Drink> Drinks;                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_DemoBuildLibrary : public UBlueprintFunctionLibrary
{

    void IsDemoBuild();
    void IsAssetExcludedInCurrentEdition(const FSoftObjectPath& AssetPath);
    void GetGameEdition();
    void GetDemoTitleSuffix();
    void BranchByGameEdition(EBCS_GameEdition& Edition);
}; // Size: 0x28

class UBCS_DemoEndWidget : public UUserWidget
{
    class UImage* BackgroundImage;                                                    // 0x0328 (size: 0x8)
    class UTextBlock* HeadlineText;                                                   // 0x0330 (size: 0x8)
    class UTextBlock* ExplanationText;                                                // 0x0338 (size: 0x8)
    TArray<TSoftClassPtr<UUserWidget>> WidgetClassesToHide;                           // 0x0340 (size: 0x10)

}; // Size: 0x378

class UBCS_DeveloperSettings_Achievement : public UDeveloperSettings
{
    TArray<FBCS_AchievementDefinition> Achievements;                                  // 0x0038 (size: 0x10)
    TArray<FBCS_AchievementStatDefinition> Stats;                                     // 0x0048 (size: 0x10)
    TArray<TSubclassOf<class UBCS_AchievementBackend>> BackendClasses;                // 0x0058 (size: 0x10)
    TArray<TSubclassOf<class UBCS_AchievementBackend>> EpicBackendClasses;            // 0x0068 (size: 0x10)

}; // Size: 0x78

class UBCS_DeveloperSettings_ButtonGuide : public UDeveloperSettings
{
    FSoftObjectPath GlyphFont;                                                        // 0x0038 (size: 0x20)
    TMap<EBCS_ButtonGuideAction, FBCS_ButtonGuideGlyphs> Glyphs;                      // 0x0058 (size: 0x50)

}; // Size: 0xA8

class UBCS_DeveloperSettings_Debug : public UDeveloperSettings
{
    TSoftClassPtr<UBCS_MainGameStateAbility> MainGameStateAbility_Win;                // 0x0038 (size: 0x28)
    TSoftClassPtr<UBCS_MainGameStateAbility> MainGameStateAbility_Lose;               // 0x0060 (size: 0x28)
    TSoftClassPtr<UBCS_MainGameStateAbility> MainGameStateAbility_Draw;               // 0x0088 (size: 0x28)
    TArray<TSoftClassPtr<UGameplayAbility>> DebugGameplayAbilities;                   // 0x00B0 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_DrinkDataAsset>> DebugDrinkDataAssets;           // 0x00C0 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_SkillItemDataAsset>> DebugSkillItems;            // 0x00D0 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_EventScriptDataAsset>> DebugEventScripts;        // 0x00E0 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_FamAnimationDataAsset>> DebugFamAnimations;      // 0x00F0 (size: 0x10)
    TArray<FBCS_DebugMediaPlayerEntry> DebugMediaPlayers;                             // 0x0100 (size: 0x10)
    TArray<FBCS_DebugEndingScript> DebugEndingScripts;                                // 0x0110 (size: 0x10)

}; // Size: 0x120

class UBCS_DeveloperSettings_Demo : public UDeveloperSettings
{
    FString DemoLabel;                                                                // 0x0038 (size: 0x10)
    int32 DemoSteamAppId;                                                             // 0x0048 (size: 0x4)
    TArray<FDirectoryPath> DemoExcludedDirectories;                                   // 0x0050 (size: 0x10)
    TArray<FDirectoryPath> DemoReferenceExclusionProtectedDirectories;                // 0x0060 (size: 0x10)
    TArray<FSoftObjectPath> DemoIncludedAssets;                                       // 0x0070 (size: 0x10)
    TArray<FSoftObjectPath> DemoExcludedAssets;                                       // 0x0080 (size: 0x10)
    TArray<FDirectoryPath> ProductExcludedDirectories;                                // 0x0090 (size: 0x10)
    TArray<FSoftObjectPath> ProductExcludedAssets;                                    // 0x00A0 (size: 0x10)
    TArray<FBCS_ProductExcludedAllowedReference> ProductExcludedAllowedReferences;    // 0x00B0 (size: 0x10)
    TArray<FBCS_DemoTextKey> DemoTextKeys;                                            // 0x00C0 (size: 0x10)
    TArray<FBCS_DemoTextKey> DemoUnreachableTextKeys;                                 // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UBCS_DeveloperSettings_EOS : public UDeveloperSettings
{
    FString ProductId;                                                                // 0x0038 (size: 0x10)
    FString ClientId;                                                                 // 0x0048 (size: 0x10)
    FString ClientSecret;                                                             // 0x0058 (size: 0x10)
    TArray<FBCS_EOSDeployment> Deployments;                                           // 0x0068 (size: 0x10)
    FString DefaultDeploymentName;                                                    // 0x0078 (size: 0x10)
    FString ShippingDefaultDeploymentName;                                            // 0x0088 (size: 0x10)

}; // Size: 0x98

class UBCS_DeveloperSettings_FontWarmup : public UDeveloperSettings
{
    TArray<FBCS_FontWarmupEntry> Entries;                                             // 0x0038 (size: 0x10)
    float BlackFadeAmount;                                                            // 0x0048 (size: 0x4)

}; // Size: 0x50

class UBCS_DeveloperSettings_GameRule : public UDeveloperSettings
{
    TSoftObjectPtr<class UBCS_MainGameRuleDataAsset> MainGameRuleDataAsset;           // 0x0038 (size: 0x28)
    TSoftObjectPtr<class UBCS_MainGameRuleDataAsset> DemoMainGameRuleDataAsset;       // 0x0060 (size: 0x28)

}; // Size: 0x88

class UBCS_DeveloperSettings_LocalizedText : public UDeveloperSettings
{
    TSoftObjectPtr<class UDataTable> LocalizedTextDataTable;                          // 0x0038 (size: 0x28)
    TArray<ULocalizeTextData*> LocalizeTextDataAsset;                                 // 0x0060 (size: 0x10)

}; // Size: 0x70

class UBCS_DeveloperSettings_UserSettings : public UDeveloperSettings
{
    TArray<int32> QualityLevels;                                                      // 0x0038 (size: 0x10)
    int32 DefaultQualityIndex;                                                        // 0x0048 (size: 0x4)
    bool bAutoQualityByBenchmark;                                                     // 0x004C (size: 0x1)
    TArray<float> BenchmarkGPUThresholds;                                             // 0x0050 (size: 0x10)
    float BenchmarkGPUThresholdFor60FPS;                                              // 0x0060 (size: 0x4)
    float BenchmarkDiscreteGPUMultiplier;                                             // 0x0064 (size: 0x4)
    FIntPoint BenchmarkReferenceResolution;                                           // 0x0068 (size: 0x8)
    float BenchmarkResolutionExponent;                                                // 0x0070 (size: 0x4)
    float BenchmarkMaxResolutionBoost;                                                // 0x0074 (size: 0x4)
    int32 BenchmarkMinRenderHeight;                                                   // 0x0078 (size: 0x4)
    bool bBenchmarkLowersRenderResolutionFirst;                                       // 0x007C (size: 0x1)
    float TopQualityResolutionPercent;                                                // 0x0080 (size: 0x4)
    int32 TopQualityEffectsLevel;                                                     // 0x0084 (size: 0x4)
    bool bUseSteamDeckFirstRunDefaults;                                               // 0x0088 (size: 0x1)
    int32 SteamDeckQualityIndex;                                                      // 0x008C (size: 0x4)
    int32 SteamDeckFrameRateIndex;                                                    // 0x0090 (size: 0x4)
    FIntPoint SteamDeckMaxRenderResolution;                                           // 0x0094 (size: 0x8)
    TArray<FIntPoint> Resolutions;                                                    // 0x00A0 (size: 0x10)
    FIntPoint DefaultResolution;                                                      // 0x00B0 (size: 0x8)
    int32 DefaultWindowModeIndex;                                                     // 0x00B8 (size: 0x4)
    int32 DefaultFrameRateIndex;                                                      // 0x00BC (size: 0x4)
    TArray<FBCS_TextSpeedParam> TextSpeeds;                                           // 0x00C0 (size: 0x10)
    int32 DefaultTextSpeedIndex;                                                      // 0x00D0 (size: 0x4)
    TArray<float> LookSensitivityScalesMouse;                                         // 0x00D8 (size: 0x10)
    TArray<float> LookSensitivityScalesGamepad;                                       // 0x00E8 (size: 0x10)
    int32 DefaultLookSensitivityStep;                                                 // 0x00F8 (size: 0x4)
    TArray<FBCS_MoveKeyPreset> MoveKeyPresets;                                        // 0x0100 (size: 0x10)
    int32 DefaultVolume;                                                              // 0x0110 (size: 0x4)
    TSoftObjectPtr<class USoundClass> MasterSoundClass;                               // 0x0118 (size: 0x28)
    TSoftObjectPtr<class USoundClass> BGMSoundClass;                                  // 0x0140 (size: 0x28)
    TSoftObjectPtr<class USoundClass> SESoundClass;                                   // 0x0168 (size: 0x28)
    TSoftObjectPtr<class USoundClass> VoiceSoundClass;                                // 0x0190 (size: 0x28)
    TSoftObjectPtr<class USoundMix> UserSettingsSoundMix;                             // 0x01B8 (size: 0x28)
    TArray<FBCS_SettingLanguage> SupportedLanguages;                                  // 0x01E0 (size: 0x10)
    TSoftClassPtr<UUserWidget> SettingMenuWidgetClass;                                // 0x01F0 (size: 0x28)
    TSoftClassPtr<UBCS_GameMenuWidget> GameMenuWidgetClass;                           // 0x0218 (size: 0x28)
    TSoftObjectPtr<class UWorld> TitleMap;                                            // 0x0240 (size: 0x28)
    TSoftObjectPtr<class UWorld> MainGameMap;                                         // 0x0268 (size: 0x28)
    TSoftObjectPtr<class UInputAction> OpenSettingMenuAction;                         // 0x0290 (size: 0x28)
    TSoftObjectPtr<class UInputMappingContext> OpenSettingMenuMappingContext;         // 0x02B8 (size: 0x28)
    int32 OpenSettingMenuMappingPriority;                                             // 0x02E0 (size: 0x4)
    TSoftObjectPtr<class UInputMappingContext> DebugMappingContext;                   // 0x02E8 (size: 0x28)
    int32 DebugMappingPriority;                                                       // 0x0310 (size: 0x4)

}; // Size: 0x318

class UBCS_DeveloperSettings_VoiceEffect : public UDeveloperSettings
{
    TMap<FName, FBCS_VoiceEffectProfile> Profiles;                                    // 0x0038 (size: 0x50)
    TMap<int32, FName> ProfileByGameLevel;                                            // 0x0088 (size: 0x50)
    float DefaultFadeSeconds;                                                         // 0x00D8 (size: 0x4)
    bool bApplyToDialogue;                                                            // 0x00DC (size: 0x1)
    bool bApplyToApproach;                                                            // 0x00DD (size: 0x1)
    bool bApplyToEnding;                                                              // 0x00DE (size: 0x1)

}; // Size: 0xE0

class UBCS_DialogueSubsystem : public UWorldSubsystem
{
    FBCS_DialogueSubsystemOnChangedCurrentDialogueText OnChangedCurrentDialogueText;  // 0x0038 (size: 0x10)
    void BCS_DialogueTextDelegate(FText Text);
    FBCS_DialogueSubsystemOnDialogueRequestChanged OnDialogueRequestChanged;          // 0x0048 (size: 0x10)
    void BCS_DialogueRequestDelegate(const FBCS_DialogueRequest& Request);
    FBCS_DialogueSubsystemOnDialogueVisibleChanged OnDialogueVisibleChanged;          // 0x0058 (size: 0x10)
    void BCS_DialogueVisibleDelegate(bool bVisible, float duration);
    FBCS_DialogueSubsystemOnFinishDialogueTextAnimation OnFinishDialogueTextAnimation; // 0x0068 (size: 0x10)
    void BCS_DialogueTextDelegate(FText Text);
    FBCS_DialogueSubsystemOnFinishDialogueTextAnimationForRequest OnFinishDialogueTextAnimationForRequest; // 0x0078 (size: 0x10)
    void BCS_DialogueRequestIdDelegate(int32 RequestID);
    FBCS_DialogueSubsystemOnRequestCompleteDialogueTextReveal OnRequestCompleteDialogueTextReveal; // 0x0088 (size: 0x10)
    void BCS_DialogueRevealDelegate();
    FBCS_DialogueSubsystemOnDialogueTextRevealedForRequest OnDialogueTextRevealedForRequest; // 0x0098 (size: 0x10)
    void BCS_DialogueRequestIdDelegate(int32 RequestID);
    FBCS_DialogueSubsystemOnWaitingForNextChanged OnWaitingForNextChanged;            // 0x00A8 (size: 0x10)
    void BCS_DialogueWaitingForNextDelegate(bool bWaiting);
    FBCS_DialogueSubsystemOnApproachMessageChanged OnApproachMessageChanged;          // 0x00B8 (size: 0x10)
    void BCS_DialogueTextDelegate(FText Text);
    FText CurrentDialogueText;                                                        // 0x0138 (size: 0x10)
    FBCS_DialogueRequest CurrentDialogueRequest;                                      // 0x0148 (size: 0x28)
    FBCS_DialogueRequest SkippedDialogueRequest;                                      // 0x0170 (size: 0x28)
    bool bDialogueVisible;                                                            // 0x0199 (size: 0x1)
    int32 DialogueRequestId;                                                          // 0x019C (size: 0x4)
    class UAudioComponent* CurrentDialogueVoice;                                      // 0x01A0 (size: 0x8)
    class UAudioComponent* CurrentApproachVoice;                                      // 0x01A8 (size: 0x8)

    void ShowApproachMessage(const class UObject* Requester, FText Text);
    void SetDialogueVisible(bool bVisible, float duration);
    void RequestCompleteDialogueTextReveal(int32 RequestID);
    void NotifyDialogueTextRevealed();
    void IsWaitingForNext();
    void IsDialogueVisible();
    void HideApproachMessage(const class UObject* Requester);
    void GetDialogueRequestId();
    void GetCurrentDialogueRequest();
    void GetApproachMessage();
    void ChangeCurrentDialogueTextForRequest(const FText Text, int32 RequestID);
    void ChangeCurrentDialogueText(const FText Text);
    void ChangeCurrentDialogueForRequest(const FBCS_DialogueRequest& Request);
    void BroadcastFinishDialogueTextAnimationForRequest(int32 RequestID);
    void BroadcastFinishDialogueTextAnimation();
    void AllocateDialogueRequestId();
}; // Size: 0x1B0

class UBCS_DialogueTextWidget : public UUserWidget
{
    class UTextBlock* TextBlock_1Line;                                                // 0x0328 (size: 0x8)
    class UTextBlock* TextBlock_1Line_Size;                                           // 0x0330 (size: 0x8)
    class UTextBlock* TextBlock_2Line_0;                                              // 0x0338 (size: 0x8)
    class UTextBlock* TextBlock_2Line_1;                                              // 0x0340 (size: 0x8)
    class UTextBlock* TextBlock_2Line_Size_0;                                         // 0x0348 (size: 0x8)
    class UTextBlock* TextBlock_2Line_Size_1;                                         // 0x0350 (size: 0x8)

    void HandleDialogueVisibleChanged(bool bVisible, float duration);
    void HandleDialogueRequest(const FBCS_DialogueRequest& Request);
}; // Size: 0x3C8

class UBCS_DifficultyCard : public UUINavComponent
{
    EBCS_Difficulty Difficulty;                                                       // 0x0900 (size: 0x1)
    FText TitleText;                                                                  // 0x0908 (size: 0x10)
    FText DescriptionText;                                                            // 0x0918 (size: 0x10)
    FLinearColor BandColorSelected;                                                   // 0x0928 (size: 0x10)
    FLinearColor BandColorUnselected;                                                 // 0x0938 (size: 0x10)
    float UnselectedContentOpacity;                                                   // 0x0948 (size: 0x4)
    class UImage* Image_Check;                                                        // 0x0950 (size: 0x8)
    class UImage* Image_Band;                                                         // 0x0958 (size: 0x8)
    class UTextBlock* Text_Title;                                                     // 0x0960 (size: 0x8)
    class UTextBlock* Text_Description;                                               // 0x0968 (size: 0x8)
    class UWidget* CardContent;                                                       // 0x0970 (size: 0x8)

    void SetCardSelected(bool bSelected);
    void IsCardSelected();
}; // Size: 0x980

class UBCS_DifficultySelectDialog : public UBCS_SettingConfirmDialog
{
    class UBCS_DifficultyCard* Card_Normal;                                           // 0x05C0 (size: 0x8)
    class UBCS_DifficultyCard* Card_Hard;                                             // 0x05C8 (size: 0x8)
    class UTextBlock* Text_AlcoholMax;                                                // 0x05D0 (size: 0x8)
    class UTextBlock* Text_LP;                                                        // 0x05D8 (size: 0x8)
    class UTextBlock* Text_InitialHandCount;                                          // 0x05E0 (size: 0x8)
    class UTextBlock* Text_HandLimit;                                                 // 0x05E8 (size: 0x8)
    EBCS_Difficulty SelectedDifficulty;                                               // 0x05F0 (size: 0x1)

    void SelectDifficulty(EBCS_Difficulty Difficulty);
    void OnPreviewChanged(const FBCS_DifficultyPreview& Preview);
    void GetSelectedDifficulty();
}; // Size: 0x5F8

class UBCS_DrawCardEffect : public UBCS_InstancedObject
{

    void GetAdditionalSkillItemDataAssets();
}; // Size: 0x60

class UBCS_DrawCardEffectLibrary : public UBlueprintFunctionLibrary
{

    void QueueReplaceHandOnNextDraw(const class UObject* WorldContextObject, const TArray<UBCS_SkillItemDataAsset*>& DealtSkillItems);
    void ApplyReplaceHandOnDraw(const class UObject* WorldContextObject);
}; // Size: 0x28

class UBCS_DrawCardEffect_Random : public UBCS_DrawCardEffect
{
    TArray<UBCS_SkillItemDataAsset*> AdditionalSkillItemDataAssets;                   // 0x0060 (size: 0x10)

}; // Size: 0x70

class UBCS_DrawCardEffect_ReplaceHand : public UBCS_DrawCardEffect
{
    TArray<UBCS_SkillItemDataAsset*> ReplacementSkillItems;                           // 0x0060 (size: 0x10)

}; // Size: 0x70

class UBCS_DrinkDataAsset : public UDataAsset
{
    bool bIsEnabled;                                                                  // 0x0030 (size: 0x1)
    int32 DrinkID;                                                                    // 0x0034 (size: 0x4)
    FText DrinkName;                                                                  // 0x0038 (size: 0x10)
    bool bIsSpecial;                                                                  // 0x0048 (size: 0x1)
    bool bDrawOnlyByTransform;                                                        // 0x0049 (size: 0x1)
    int32 Alcohol;                                                                    // 0x004C (size: 0x4)
    int32 FinalAlcohol;                                                               // 0x0050 (size: 0x4)
    bool bIgnorePerGlassAlcoholEffects;                                               // 0x0054 (size: 0x1)
    int32 ResultAlcohol;                                                              // 0x0058 (size: 0x4)
    int32 TP;                                                                         // 0x005C (size: 0x4)
    bool bAlcoholFollowsBartender;                                                    // 0x0060 (size: 0x1)
    class UTexture2D* Icon;                                                           // 0x0068 (size: 0x8)
    FText Description;                                                                // 0x0070 (size: 0x10)
    TArray<UBCS_DrinkEffect*> Effects;                                                // 0x0080 (size: 0x10)
    TArray<FBCS_WeightedAdditionalSkill> AdditionalSkills;                            // 0x0090 (size: 0x10)
    class UBCS_SkillItemDataAsset* AdditionalSpecialSkill;                            // 0x00A0 (size: 0x8)
    int32 ID;                                                                         // 0x00A8 (size: 0x4)
    int32 AppliedBlessingCount;                                                       // 0x00AC (size: 0x4)
    int32 DefaultAlcohol;                                                             // 0x00B0 (size: 0x4)

    void ResetToDefault();
    void PlayEffects(class AActor* Owner, FGameplayTag EffectTag);
    void HasAdditionalSkill();
    void GetBlessingMultiplier();
    void GetAdditionalSkills();
    void GetAdditionalSkillRandom(class UObject* WorldContextObject);
}; // Size: 0xB8

class UBCS_DrinkDeckTemplateDataAsset : public UDataAsset
{
    int32 Rate;                                                                       // 0x0028 (size: 0x4)
    int32 StrongDrinkCount;                                                           // 0x002C (size: 0x4)
    int32 WeakDrinkCount;                                                             // 0x0030 (size: 0x4)

}; // Size: 0x38

class UBCS_DrinkEffect : public UBCS_InstancedObject
{
    FGameplayTag EffectTag;                                                           // 0x0060 (size: 0x8)
    TWeakObjectPtr<class AActor> Owner;                                               // 0x0068 (size: 0x8)

}; // Size: 0x70

class UBCS_DrinkResultEffect : public UBCS_InstancedObject
{
    bool bDoOnce;                                                                     // 0x0060 (size: 0x1)
    class UBCS_SkillItemDataAsset* OwnerSkillItem;                                    // 0x0068 (size: 0x8)

    void PostApply();
    void GetApplyResultToAlcohol(int32 Alcohol);
}; // Size: 0x70

class UBCS_DrinkResultEffect_AddAlcohol : public UBCS_DrinkResultEffect
{
    int32 Value;                                                                      // 0x0070 (size: 0x4)

}; // Size: 0x78

class UBCS_DrinkResultEffect_GiveDeltaAlcohol : public UBCS_DrinkResultEffect
{
    int32 DeltaAlcohol;                                                               // 0x0070 (size: 0x4)

}; // Size: 0x78

class UBCS_DrinkResultEffect_InvertAlcohol : public UBCS_DrinkResultEffect
{
    TWeakObjectPtr<class UBCS_DrinkerStatusComponent> DrinkerStatus;                  // 0x0070 (size: 0x8)

}; // Size: 0x78

class UBCS_DrinkResultEffect_OverkillOnly : public UBCS_DrinkResultEffect
{
}; // Size: 0x80

class UBCS_DrinkerDataAsset : public UPrimaryDataAsset
{
    int32 AlcoholMax;                                                                 // 0x0028 (size: 0x4)
    int32 LevelUpThreshold;                                                           // 0x002C (size: 0x4)
    FInt32Interval LevelUpThresholdOffset;                                            // 0x0030 (size: 0x8)
    TArray<UBCS_AbilitySet*> AbilitySets;                                             // 0x0038 (size: 0x10)
    class UBCS_AbilityTagRelationshipMapping* TagRelationshipMapping;                 // 0x0048 (size: 0x8)
    class UBCS_InputConfig* InputConfig;                                              // 0x0050 (size: 0x8)

}; // Size: 0x58

class UBCS_DrinkerInitializeComponent : public UActorComponent
{
    class UBCS_DrinkerDataAsset* DrinkerDataAsset;                                    // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class UBCS_DrinkerSkillComponent : public UActorComponent
{
    TArray<FBCS_RankedSkillData> BuffSkills;                                          // 0x00C0 (size: 0x10)
    TArray<FBCS_RankedSkillData> ActiveSkills;                                        // 0x00D0 (size: 0x10)

    void Reset();
    void AddBuffSkill(FBCS_SkillData& Skill, int32 Rank);
    void AddActiveSkill(FBCS_SkillData& Skill, int32 Rank);
    void ActivateSkillItem(int32 Index);
}; // Size: 0xE0

class UBCS_DrinkerStatusComponent : public UActorComponent
{
    FBCS_DrinkerStatusComponentOnBusted OnBusted;                                     // 0x00C0 (size: 0x10)
    void OnUpdateDrinkerStatusDelegate(class ABCS_Drinker* Drinker);
    FBCS_DrinkerStatusComponentOnUpdatedAlcohol OnUpdatedAlcohol;                     // 0x00D0 (size: 0x10)
    void OnUpdateDrinkerStatusDelegate(class ABCS_Drinker* Drinker);
    FBCS_DrinkerStatusComponentOnUpdatedAlcoholMax OnUpdatedAlcoholMax;               // 0x00E0 (size: 0x10)
    void OnUpdateDrinkerStatusDelegate(class ABCS_Drinker* Drinker);
    FBCS_DrinkerStatusComponentOnUpdatedTotalTP OnUpdatedTotalTP;                     // 0x00F0 (size: 0x10)
    void OnUpdateDrinkerStatusDelegate(class ABCS_Drinker* Drinker);
    FBCS_DrinkerStatusComponentOnDrinked OnDrinked;                                   // 0x0100 (size: 0x10)
    void OnDrinkedDelegate(TArray<UBCS_DrinkDataAsset*> LastDrink);
    FBCS_DrinkerStatusComponentOnUpdatedAlcoholByDrink OnUpdatedAlcoholByDrink;       // 0x0110 (size: 0x10)
    void OnUpdatedAlcoholByDrinkDelegate(int32 CurrentAlcohol, int32 TotalAlcoholDelta);
    bool bBusted;                                                                     // 0x0120 (size: 0x1)
    bool bFamDefeatSealedOnCheer;                                                     // 0x0121 (size: 0x1)
    int32 AlcoholCurrent;                                                             // 0x0124 (size: 0x4)
    int32 AlcoholPrevious;                                                            // 0x0128 (size: 0x4)
    int32 AlcoholMax;                                                                 // 0x012C (size: 0x4)
    float AlcoholCurrentPercent;                                                      // 0x0130 (size: 0x4)
    TMap<int32, FBCS_DrinkDataList> DrinkHistory;                                     // 0x0138 (size: 0x50)
    int32 Level;                                                                      // 0x0188 (size: 0x4)
    int32 LevelUpThreshold;                                                           // 0x018C (size: 0x4)
    FInt32Interval LevelUpThresholdOffset;                                            // 0x0190 (size: 0x8)
    int32 TotalTP;                                                                    // 0x0198 (size: 0x4)
    int32 TotalAlcoholConsumed;                                                       // 0x019C (size: 0x4)
    EBCS_DrinkerAlcoholState AlcoholState;                                            // 0x01A0 (size: 0x1)
    EBCS_DrinkerLastDrinkAlcoholPower LastDrinkAlcoholPower;                          // 0x01A1 (size: 0x1)
    TArray<UBCS_DrinkResultEffect*> DrinkResultEffects;                               // 0x01A8 (size: 0x10)
    TArray<UBCS_DrawCardEffect*> DrawCardEffects;                                     // 0x01B8 (size: 0x10)
    TWeakObjectPtr<class ABCS_Drinker> OwnerDrinker;                                  // 0x01C8 (size: 0x8)
    int32 DefaultAlcoholMax;                                                          // 0x01D0 (size: 0x4)
    int32 DefaultLevelUpThreshold;                                                    // 0x01D4 (size: 0x4)

    void WouldBustOnDrink(const TArray<UBCS_DrinkDataAsset*>& DrinkData, const TArray<FBCS_GlassEffectToDrink>& GlassEffectToDrinks);
    void SetTotalTP(int32 Value);
    void SetCurrentAlcohol(int32 Value, bool bShowChange);
    void SetAlcoholMax(int32 Value);
    void Reset();
    void PreviewAlcoholDelta(const TArray<UBCS_DrinkDataAsset*>& DrinkData, const TArray<FBCS_GlassEffectToDrink>& GlassEffectToDrinks);
    void OnUpdateDrinkerStatusDelegate__DelegateSignature(class ABCS_Drinker* Drinker);
    void OnUpdatedAlcoholByDrinkDelegate__DelegateSignature(int32 CurrentAlcohol, int32 TotalAlcoholDelta);
    void OnDrinkedDelegate__DelegateSignature(TArray<UBCS_DrinkDataAsset*> LastDrink);
    void LevelUp();
    void IsBusted();
    void IsBustable();
    void Init(int32 InAlcoholMax, int32 InLevelUpThreshold, FInt32Interval InLevelUpThresholdOffset);
    void GetLastDrinkAlcoholSum();
    void GetLastDrink();
    void GetAlcoholPercent();
    void GetAlcoholOverflow();
    void Drink(TArray<UBCS_DrinkDataAsset*> DrinkData, TArray<FBCS_GlassEffectToDrink> GlassEffectToDrinks);
    void CanDrink();
    void Bust();
    void AddCurrentAlcohol(int32 Value);
    void AddAlcoholMax(int32 Value);
}; // Size: 0x1D8

class UBCS_EndingWidget : public UUserWidget
{
    class UImage* PictureImage;                                                       // 0x0328 (size: 0x8)
    class UWidget* PictureSizeBox;                                                    // 0x0330 (size: 0x8)
    class UWidget* FullPictureScaleBox;                                               // 0x0338 (size: 0x8)
    class UImage* FullPictureImage;                                                   // 0x0340 (size: 0x8)
    class UWidget* FullVoiceBand;                                                     // 0x0348 (size: 0x8)
    class UTextBlock* FullVoiceText;                                                  // 0x0350 (size: 0x8)
    class UWidget* FullNameBand;                                                      // 0x0358 (size: 0x8)
    class UBCS_CommonFrameWidget* CommonFrame;                                        // 0x0360 (size: 0x8)
    class UTextBlock* NameText;                                                       // 0x0368 (size: 0x8)
    FName PictureTextureParameterName;                                                // 0x0370 (size: 0x8)
    class UAudioComponent* VoiceComponent;                                            // 0x0378 (size: 0x8)

}; // Size: 0x3C0

class UBCS_EventScriptCommand : public UObject
{
    class ABCS_Drinker_Player* Player;                                                // 0x0038 (size: 0x8)
    class ABCS_Drinker_Bartender* Bartender;                                          // 0x0040 (size: 0x8)
    class ABCS_SearchModeCharacter* SearchModePlayer;                                 // 0x0048 (size: 0x8)
    class UObject* OptionalObject;                                                    // 0x0050 (size: 0x8)

    void GetSearchableNames();
    void GetDescription();
    void FinishExecute();
    void Execute();
}; // Size: 0x58

class UBCS_EventScriptCommand_Choice : public UBCS_EventScriptCommand
{
    TArray<UBCS_EventScriptCommand*> LeftCommands;                                    // 0x0058 (size: 0x10)
    TArray<UBCS_EventScriptCommand*> RightCommands;                                   // 0x0068 (size: 0x10)

    void StartSubCommands(bool bChooseLeft);
}; // Size: 0x88

class UBCS_EventScriptCommand_Condition : public UBCS_EventScriptCommand
{
    TArray<UBCS_EventScriptCondition*> Conditions;                                    // 0x0058 (size: 0x10)
    TArray<UBCS_EventScriptCommand*> TrueCommands;                                    // 0x0068 (size: 0x10)
    TArray<UBCS_EventScriptCommand*> FalseCommands;                                   // 0x0078 (size: 0x10)

}; // Size: 0x98

class UBCS_EventScriptCommand_Switch : public UBCS_EventScriptCommand
{
    TArray<FBCS_SwitchCase> Cases;                                                    // 0x0058 (size: 0x10)
    TArray<UBCS_EventScriptCommand*> DefaultCommands;                                 // 0x0068 (size: 0x10)

}; // Size: 0x88

class UBCS_EventScriptCommand_TextInput : public UBCS_EventScriptCommand
{
    TMap<FString, FBCS_TextInputCase> CommandMap;                                     // 0x0058 (size: 0x50)
    TArray<UBCS_EventScriptCommand*> DefaultCommands;                                 // 0x00A8 (size: 0x10)

    void StartSubCommandsForInput(FString InputString);
}; // Size: 0xC8

class UBCS_EventScriptCondition : public UObject
{

    void Evaluate();
}; // Size: 0x28

class UBCS_EventScriptDataAsset : public UDataAsset
{
    FText Description;                                                                // 0x0030 (size: 0x10)
    TArray<UBCS_EventScriptCommand*> Commands;                                        // 0x0040 (size: 0x10)

    void Run();
}; // Size: 0x50

class UBCS_EventScriptSubsystem : public UGameInstanceSubsystem
{

    void IsAnyScriptRunning();
    void ExecuteEventScript(class UObject* WorldContextObject, class UBCS_EventScriptDataAsset* EventScript, class UObject* OptionalObject);
}; // Size: 0x40

class UBCS_FaceCameraComponent : public USceneComponent
{
    float YawOffset;                                                                  // 0x0250 (size: 0x4)

}; // Size: 0x258

class UBCS_FamAnimationDataAsset : public UDataAsset
{
    FInstancedStruct FamAnimationData;                                                // 0x0028 (size: 0x10)
    TArray<UBCS_FamAnimationObject*> AnimationObjects;                                // 0x0038 (size: 0x10)
    class UCBS_ScriptAsset* Script;                                                   // 0x0048 (size: 0x8)
    FCBS_ScriptArgs ScriptArgs;                                                       // 0x0050 (size: 0xF0)

}; // Size: 0x140

class UBCS_FamAnimationObject : public UBCS_InstancedObject
{
    TSubclassOf<class UBCS_GameplayAbility> GameplayAbilityClass;                     // 0x0060 (size: 0x8)
    bool bKeepAliveUntilNextPlayback;                                                 // 0x0068 (size: 0x1)
    FGameplayAbilitySpecHandle ActiveAbilityHandle;                                   // 0x006C (size: 0x4)

    void Run(class UBCS_AbilitySystemComponent* AbilitySystemComponent);
    void Finish(class UBCS_AbilitySystemComponent* AbilitySystemComponent);
}; // Size: 0x70

class UBCS_FamAnimationObject_DisplayTransform : public UBCS_FamAnimationObject
{
    float StartTime;                                                                  // 0x0070 (size: 0x4)
    float EndTime;                                                                    // 0x0074 (size: 0x4)
    float BlendInTime;                                                                // 0x0078 (size: 0x4)
    float BlendOutTime;                                                               // 0x007C (size: 0x4)
    float ScaleMultiplier;                                                            // 0x0080 (size: 0x4)
    FVector LocationOffset;                                                           // 0x0088 (size: 0x18)
    bool bBringToFront;                                                               // 0x00A0 (size: 0x1)
    float BringToFrontAmount;                                                         // 0x00A4 (size: 0x4)
    FName BringToFrontParameterName;                                                  // 0x00A8 (size: 0x8)
    TArray<FName> TargetComponentNames;                                               // 0x00B0 (size: 0x10)

}; // Size: 0xC0

class UBCS_FamDefeatSealedLibrary : public UBlueprintFunctionLibrary
{

    void UpdateFamDefeatSealedOnCheer(const class UObject* WorldContextObject, const TArray<UBCS_DrinkDataAsset*>& PlayerDrinks, const TArray<FBCS_GlassEffectToDrink>& PlayerEffects, const TArray<UBCS_DrinkDataAsset*>& FamDrinks, const TArray<FBCS_GlassEffectToDrink>& FamEffects);
    void IsFamDefeatSealedOnCheer(const class UObject* WorldContextObject);
    void GetFinalResultAnimTag();
    void GetFinalDrinkAnimTag();
    void GetFinalCheersAnimTag();
}; // Size: 0x28

class UBCS_FamLipSyncComponent : public UActorComponent
{
    class UBCS_FamMouthDataAsset* MouthTable;                                         // 0x00C0 (size: 0x8)
    FName MovieComponentName;                                                         // 0x00C8 (size: 0x8)

    void SetTargetMaterial(class UMaterialInstanceDynamic* InMaterial);
    void ResetLipSync();
}; // Size: 0x228

class UBCS_FamMouthDataAsset : public UDataAsset
{
    TArray<FBCS_FamMouthClip> Clips;                                                  // 0x0028 (size: 0x10)
    float SmallOpenThreshold;                                                         // 0x0038 (size: 0x4)
    float SmallCloseThreshold;                                                        // 0x003C (size: 0x4)
    float LargeOpenThreshold;                                                         // 0x0040 (size: 0x4)
    float LargeCloseThreshold;                                                        // 0x0044 (size: 0x4)
    float MinHoldSeconds;                                                             // 0x0048 (size: 0x4)
    float AudioTimeOffsetSeconds;                                                     // 0x004C (size: 0x4)

}; // Size: 0x50

class UBCS_FamRuleUILibrary : public UBlueprintFunctionLibrary
{

    void ShowSuggestPartnerDialog(class UUserWidget* MainSuggestDialog, float StackOffset);
    void PlayFamTrickActivateGlow(const class UObject* WorldContextObject);
    void NotifyFamTrickSuggestChanged(const class UObject* WorldContextObject);
    void GetSuggestedFamSkillPartnerID(const class UObject* WorldContextObject);
    void GetFamTrickSuggestUIDelay(const class UObject* WorldContextObject, float BaseDelay);
    void EndFamTrickSuggestGlow(const class UObject* WorldContextObject);
    void BeginFamTrickSuggestGlow(const class UObject* WorldContextObject);
    void ApplyCurrentFamSkillsToHud(class UUserWidget* HudWidget);
}; // Size: 0x28

class UBCS_FamSkillAbility_BanDrinksUsedThisTurn : public UBCS_FamSkillGameplayAbility
{
}; // Size: 0x4E8

class UBCS_FamSkillAbility_BlessDrinksFamDrank : public UBCS_FamSkillGameplayAbility
{
}; // Size: 0x4E8

class UBCS_FamSkillAbility_BlindShuffleTricks : public UBCS_FamSkillGameplayAbility
{
}; // Size: 0x4F8

class UBCS_FamSkillAbility_ChangeAllTricksRandom : public UBCS_FamSkillGameplayAbility
{
}; // Size: 0x4E8

class UBCS_FamSkillAbility_FamDrinkReducesAlcohol : public UBCS_FamSkillGameplayAbility
{
    TWeakObjectPtr<class UBCS_DrinkerStatusComponent> AppliedStatus;                  // 0x04E8 (size: 0x8)
    class UBCS_DrinkResultEffect_InvertAlcohol* AppliedEffect;                        // 0x04F0 (size: 0x8)

}; // Size: 0x4F8

class UBCS_FamSkillAbility_HalveFamAlcoholAstequila : public UBCS_FamSkillAbility_ModifyDrinkDraw
{
}; // Size: 0x520

class UBCS_FamSkillAbility_LockRandomTrickType : public UBCS_FamSkillGameplayAbility
{
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> CheckCard;                          // 0x04E8 (size: 0x28)
    float CheckRerollChance;                                                          // 0x0510 (size: 0x4)

    void HandleCurrentSkillItemsChanged();
}; // Size: 0x538

class UBCS_FamSkillAbility_ModifyDrinkDraw : public UBCS_FamSkillGameplayAbility
{
    FBCS_DrinkDrawModifier Modifier;                                                  // 0x04E8 (size: 0x38)

}; // Size: 0x520

class UBCS_FamSkillAbility_MultiplyCostCoin : public UBCS_FamSkillGameplayAbility
{
    float Multiplier;                                                                 // 0x04E8 (size: 0x4)
    bool bMultiplyGainedCoin;                                                         // 0x04EC (size: 0x1)

}; // Size: 0x4F0

class UBCS_FamSkillAbility_MultiplyGlassAlcohol : public UBCS_FamSkillGameplayAbility
{
    float Multiplier;                                                                 // 0x04E8 (size: 0x4)
    int32 FamRuleGaugeMultiplier;                                                     // 0x04EC (size: 0x4)

}; // Size: 0x540

class UBCS_FamSkillAbility_OverkillOnlyFinish : public UBCS_FamSkillGameplayAbility
{
    int32 ResetBelowMax;                                                              // 0x04E8 (size: 0x4)
    class UBCS_DrinkResultEffect_OverkillOnly* InstalledEffect;                       // 0x04F8 (size: 0x8)

}; // Size: 0x500

class UBCS_FamSkillAbility_PlayerMaxDownUnlessStronger : public UBCS_FamSkillGameplayAbility
{
    int32 MaxDownPerTurn;                                                             // 0x04E8 (size: 0x4)

    void OnPlayerAlcoholUpdatedByDrink(int32 CurrentAlcohol, int32 TotalAlcoholDelta);
    void OnFamAlcoholUpdatedByDrink(int32 CurrentAlcohol, int32 TotalAlcoholDelta);
}; // Size: 0x510

class UBCS_FamSkillAbility_ReplaceRandomTrick : public UBCS_FamSkillGameplayAbility
{
    TArray<TSoftObjectPtr<class UBCS_SkillItemDataAsset>> ReplacementCandidates;      // 0x04E8 (size: 0x10)
    bool bExcludeReplacementFromTargets;                                              // 0x04F8 (size: 0x1)

}; // Size: 0x500

class UBCS_FamSkillAbility_RestrictTrickUse : public UBCS_FamSkillGameplayAbility
{
    FBCS_TrickUseRestriction Restriction;                                             // 0x04E8 (size: 0x14)

}; // Size: 0x500

class UBCS_FamSkillAbility_SealRandomTricks : public UBCS_FamSkillGameplayAbility
{
    float SealChance;                                                                 // 0x04E8 (size: 0x4)
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> CheckCard;                          // 0x04F0 (size: 0x28)
    float CheckSealChance;                                                            // 0x0518 (size: 0x4)

}; // Size: 0x530

class UBCS_FamSkillGameplayAbility : public UBCS_SkillGameplayAbility
{
}; // Size: 0x4E8

class UBCS_FamSkillItemDataAsset : public UBCS_SkillItemDataAsset
{
    int32 RequiredUnlockedSpecialDrinkCount;                                          // 0x0138 (size: 0x4)
    TArray<TSoftObjectPtr<class UBCS_DrinkDataAsset>> RequiredUnlockedDrinks;         // 0x0140 (size: 0x10)
    int32 RequiredFamAlcoholPercent;                                                  // 0x0150 (size: 0x4)
    EBCS_FamTrickCategory CutInCategory;                                              // 0x0154 (size: 0x1)

    void IsAppearConditionMet(const TArray<UBCS_DrinkDataAsset*>& UnlockedDrinks);
}; // Size: 0x158

class UBCS_FamTrickCutInDataAsset : public UDataAsset
{
    TMap<EBCS_FamTrickCutIn, TSoftObjectPtr<class UPaperFlipbook>> Flipbooks;         // 0x0028 (size: 0x50)
    float Height;                                                                     // 0x0078 (size: 0x4)

}; // Size: 0x80

class UBCS_FamTrickHelpDialogWidget : public UBCS_MenuRootWidget
{
    FBCS_FamTrickHelpDialogWidgetOnClosed OnClosed;                                   // 0x0560 (size: 0x10)
    void BCS_OnFamTrickHelpClosed();
    class UUserWidget* SuggestFamRule;                                                // 0x0570 (size: 0x8)
    class UUINavComponent* OkButton;                                                  // 0x0578 (size: 0x8)
    float FadeInSeconds;                                                              // 0x0580 (size: 0x4)
    class UBCS_SkillItemDataAsset* ShownSkill;                                        // 0x0588 (size: 0x8)

    void Confirm();
}; // Size: 0x5B8

class UBCS_FitTextBlock : public UTextBlock
{
    bool bFitToBox;                                                                   // 0x0348 (size: 0x1)
    float NoWrapMinScale;                                                             // 0x034C (size: 0x4)
    float MinScale;                                                                   // 0x0350 (size: 0x4)
    TArray<FString> NoWrapPreferredLanguages;                                         // 0x0358 (size: 0x10)
    TEnumAsByte<EVerticalAlignment> FitVerticalAlignment;                             // 0x0368 (size: 0x1)

    void SetFitVerticalAlignment(TEnumAsByte<EVerticalAlignment> InAlignment);
    void SetFitToBox(bool bInFitToBox);
    void HandleFontFacesLoaded();
}; // Size: 0x380

class UBCS_FontWarmupSubsystem : public UGameInstanceSubsystem
{
    TArray<UFont*> KeptFonts;                                                         // 0x0050 (size: 0x10)

}; // Size: 0x60

class UBCS_FullscreenFlipbookWidget : public UUserWidget
{
    class UImage* FlipbookImage;                                                      // 0x0390 (size: 0x8)
    class USizeBox* ImageBox;                                                         // 0x0398 (size: 0x8)
    class UPaperFlipbook* Flipbook;                                                   // 0x03A0 (size: 0x8)
    class UPaperSprite* CurrentSprite;                                                // 0x03A8 (size: 0x8)

}; // Size: 0x3E0

class UBCS_FullscreenMovieWidget : public UUserWidget
{
    class UImage* MovieImage;                                                         // 0x0328 (size: 0x8)
    class UBorder* Background;                                                        // 0x0330 (size: 0x8)
    class UMaterialInstanceDynamic* ChromaKeyMaterialInstance;                        // 0x0338 (size: 0x8)

}; // Size: 0x340

class UBCS_GA_FamAnimDisplayTransform : public UBCS_GameplayAbility
{
}; // Size: 0x528

class UBCS_GameLevelDataAsset : public UDataAsset
{
    int32 LevelIndex;                                                                 // 0x0028 (size: 0x4)
    TArray<FBCS_GameLevelRoundData> Rounds;                                           // 0x0030 (size: 0x10)
    TArray<FBCS_ChallengeSkipOption> ChallengeSkipOptions;                            // 0x0040 (size: 0x10)
    int32 RerollCostBase;                                                             // 0x0050 (size: 0x4)
    int32 VictoryCoinMultiplier;                                                      // 0x0054 (size: 0x4)
    int32 SoulDropCount;                                                              // 0x0058 (size: 0x4)
    int32 UniqueSoulDrawRate;                                                         // 0x005C (size: 0x4)
    TArray<EBCS_SearchModeInteractPointID> SoulSpotCandidates;                        // 0x0060 (size: 0x10)
    TArray<TSoftObjectPtr<class UBCS_KeyItemDataAsset>> KeyItemsLostOnLevelStart;     // 0x0070 (size: 0x10)
    TArray<FBCS_KeyItemReturnOnWin> KeyItemsReturnedOnWin;                            // 0x0080 (size: 0x10)
    FBCS_GameLevelAdvanceCondition AdvanceCondition;                                  // 0x0090 (size: 0x20)
    TArray<FBCS_AlcoholBGMEntry> BattleBGMByAlcohol;                                  // 0x00B0 (size: 0x10)
    TSoftObjectPtr<class USoundBase> SearchBGM;                                       // 0x00C0 (size: 0x28)
    TSoftObjectPtr<class UTexture2D> SearchFamTexture;                                // 0x00E8 (size: 0x28)
    TSoftObjectPtr<class UBCS_LevelLookDataAsset> LevelLook;                          // 0x0110 (size: 0x28)
    TArray<FBCS_WeightedFamSkillItem> FamSkillItems;                                  // 0x0138 (size: 0x10)
    float FamSkillComboBaseChance;                                                    // 0x0148 (size: 0x4)
    int32 RandomFamSkillPairCostPercent;                                              // 0x014C (size: 0x4)
    TArray<FBCS_WeightedFamSkillCombo> FamSkillCombos;                                // 0x0150 (size: 0x10)

    void SelectBattleBGMByAlcohol(int32 Alcohol);
    void GetRerollCostBase(int32 LevelRoundIndex);
}; // Size: 0x160

class UBCS_GameMenuOpenButton : public UUserWidget
{
    class UButton* OpenButton;                                                        // 0x0328 (size: 0x8)

    void OpenGameMenu();
    void HandleOpenButtonClicked();
}; // Size: 0x348

class UBCS_GameMenuSoulButton : public UUINavComponent
{
    class UImage* SoulIcon;                                                           // 0x0930 (size: 0x8)
    class UBCS_SoulDataAsset* Soul;                                                   // 0x0938 (size: 0x8)
    FSlateBrush DefaultSoulIconBrush;                                                 // 0x0950 (size: 0xB0)
    class UPaperSprite* CurrentSprite;                                                // 0x0A08 (size: 0x8)
    class UPaperFlipbook* CurrentFlipbook;                                            // 0x0A10 (size: 0x8)

    void SetSoul(class UBCS_SoulDataAsset* InSoul);
    void HandleSoulUnhovered();
    void HandleSoulHovered();
    void GetSoul();
}; // Size: 0xA18

class UBCS_GameMenuWidget : public UBCS_MenuRootWidget
{
    class UWidgetAnimation* In;                                                       // 0x0560 (size: 0x8)
    class UWidgetAnimation* Out;                                                      // 0x0568 (size: 0x8)
    class UWidgetAnimation* Exit;                                                     // 0x0570 (size: 0x8)
    class UTextBlock* CoinText;                                                       // 0x0578 (size: 0x8)
    class UTextBlock* PlayerLevelText;                                                // 0x0580 (size: 0x8)
    class UTextBlock* PlayerLevelMaxText;                                             // 0x0588 (size: 0x8)
    class UTextBlock* XPText;                                                         // 0x0590 (size: 0x8)
    class UTextBlock* GameLevelRoundText;                                             // 0x0598 (size: 0x8)
    class UTextBlock* TurnText;                                                       // 0x05A0 (size: 0x8)
    class UProgressBar* XPBar;                                                        // 0x05A8 (size: 0x8)
    class UTextBlock* AlcoholMaxValueText;                                            // 0x05B0 (size: 0x8)
    class UTextBlock* AlcoholMaxBonusText;                                            // 0x05B8 (size: 0x8)
    class UTextBlock* LPValueText;                                                    // 0x05C0 (size: 0x8)
    class UTextBlock* LPBonusText;                                                    // 0x05C8 (size: 0x8)
    class UTextBlock* InitialHandValueText;                                           // 0x05D0 (size: 0x8)
    class UTextBlock* InitialHandBonusText;                                           // 0x05D8 (size: 0x8)
    class UTextBlock* HandLimitValueText;                                             // 0x05E0 (size: 0x8)
    class UTextBlock* HandLimitBonusText;                                             // 0x05E8 (size: 0x8)
    class UPanelWidget* SoulPanel;                                                    // 0x05F0 (size: 0x8)
    class UWidget* SoulPopup;                                                         // 0x05F8 (size: 0x8)
    class UTextBlock* SoulPopupNameText;                                              // 0x0600 (size: 0x8)
    class UTextBlock* SoulPopupDescriptionText;                                       // 0x0608 (size: 0x8)
    class UUINavComponent* TrickListButton;                                           // 0x0610 (size: 0x8)
    class UUINavComponent* SettingButton;                                             // 0x0618 (size: 0x8)
    class UUINavComponent* TitleButton;                                               // 0x0620 (size: 0x8)
    class UUINavComponent* QuitButton;                                                // 0x0628 (size: 0x8)
    class UUINavComponent* BackButton;                                                // 0x0630 (size: 0x8)
    class UWidget* TrickNewBadge;                                                     // 0x0638 (size: 0x8)
    TSubclassOf<class UBCS_GameMenuSoulButton> SoulButtonClass;                       // 0x0640 (size: 0x8)
    TSubclassOf<class UBCS_TrickListWidget> TrickListWidgetClass;                     // 0x0648 (size: 0x8)
    TSubclassOf<class UBCS_SettingConfirmDialog> ConfirmDialogClass;                  // 0x0650 (size: 0x8)
    class UCBS_ScriptAsset* QuitScript;                                               // 0x0658 (size: 0x8)
    TSubclassOf<class UUserWidget> QuitDialogueWidgetClass;                           // 0x0660 (size: 0x8)
    FText GameLevelRoundFormat;                                                       // 0x0668 (size: 0x10)
    FText TurnFormat;                                                                 // 0x0678 (size: 0x10)
    FText BonusFormat;                                                                // 0x0688 (size: 0x10)
    FText ConfirmTitleMessage;                                                        // 0x0698 (size: 0x10)
    FText ConfirmQuitMessage;                                                         // 0x06A8 (size: 0x10)
    TArray<UBCS_GameMenuSoulButton*> SoulButtons;                                     // 0x06B8 (size: 0x10)

    void OpenTrickList();
    void HandleOutAnimationFinished();
}; // Size: 0x6F0

class UBCS_GamePhaseSubsystem : public UWorldSubsystem
{
    FBCS_GamePhaseSubsystemOnStartGamePhase OnStartGamePhase;                         // 0x0038 (size: 0x10)
    void OnUpdateGamePhaseDelegate();
    FBCS_GamePhaseSubsystemOnEndGamePhase OnEndGamePhase;                             // 0x0048 (size: 0x10)
    void OnUpdateGamePhaseDelegate();
    bool bIsGamePhase;                                                                // 0x0058 (size: 0x1)

    void StartGamePhase();
    void OnUpdateGamePhaseDelegate__DelegateSignature();
    void IsInGamePhase();
    void EndGamePhase();
}; // Size: 0x60

class UBCS_GameUserSettings : public UGameUserSettings
{
    TEnumAsByte<EBCS_TextSpeedType> TextSpeedType;                                    // 0x01C0 (size: 0x1)
    int32 SoundVolumeMaster;                                                          // 0x01C4 (size: 0x4)
    int32 SoundVolumeBGM;                                                             // 0x01C8 (size: 0x4)
    int32 SoundVolumeSE;                                                              // 0x01CC (size: 0x4)
    int32 SoundVolumeVoice;                                                           // 0x01D0 (size: 0x4)
    int32 LookSensitivityMouse;                                                       // 0x01D4 (size: 0x4)
    int32 LookSensitivityGamepad;                                                     // 0x01D8 (size: 0x4)
    bool bInvertLookYMouse;                                                           // 0x01DC (size: 0x1)
    bool bInvertLookYGamepad;                                                         // 0x01DD (size: 0x1)
    FName MoveKeyPreset;                                                              // 0x01E0 (size: 0x8)
    FIntPoint BorderlessRenderResolution;                                             // 0x01E8 (size: 0x8)
    float DialogueTextSpeedScale;                                                     // 0x01F0 (size: 0x4)
    bool bDialogueIgnoreUserTextSpeed;                                                // 0x01F4 (size: 0x1)
    bool bBacchusDefaultsApplied;                                                     // 0x01F5 (size: 0x1)
    bool bMoveKeyPresetInitialized;                                                   // 0x01F6 (size: 0x1)

    void SetWindowModeIndex(int32 Index);
    void SetQualityIndex(int32 Index);
    void SetMoveKeyPresetByIndex(int32 Index);
    void SetMoveKeyPreset(FName PresetId);
    void SetLookYInvertedAll(bool bInverted);
    void SetLookYInverted(EBCS_LookInputDevice Device, bool bInverted);
    void SetLookSensitivityAll(int32 Step);
    void SetLookSensitivity(EBCS_LookInputDevice Device, int32 Step);
    void SetFrameRateIndex(int32 Index);
    void SetBorderlessRenderResolution(FIntPoint Resolution);
    void RunQualityBenchmark(bool bChooseBorderlessResolution);
    void IsLookYInverted(EBCS_LookInputDevice Device);
    void GetWindowModeIndex();
    void GetTextSpeedParam();
    void GetTextRevealIntervalSeconds();
    void GetQualityIndex();
    void GetMoveKeyPresetIndex();
    void GetMoveKeyPreset();
    void GetLookSensitivityScale(EBCS_LookInputDevice Device);
    void GetLookSensitivity(EBCS_LookInputDevice Device);
    void GetFrameRateIndex();
    void GetBorderlessRenderResolution();
    void GetBacchusUserSettings();
    void AdvanceTextRevealCount(int32 CurrentCount, int32 TotalCount);
    void AdvanceTextReveal(int32& CurrentCount, int32 TotalCount);
}; // Size: 0x200

class UBCS_GameplayAbility : public UGameplayAbility
{
    bool bHoldTrickPhaseUntilEnd;                                                     // 0x03A0 (size: 0x1)
    float SelectGlassFadeDuration;                                                    // 0x03A4 (size: 0x4)
    bool bSelectUnopenedGlassOnly;                                                    // 0x03B9 (size: 0x1)
    EBCS_AbilityActivationPolicy ActivationPolicy;                                    // 0x03BA (size: 0x1)
    EBCS_AbilityActivationGroup ActivationGroup;                                      // 0x03BB (size: 0x1)
    TArray<UBCS_AbilityCost*> AdditionalCosts;                                        // 0x03C0 (size: 0x10)
    TMap<FGameplayTag, FText> FailureTagToUserFacingMessages;                         // 0x03D0 (size: 0x50)
    TMap<FGameplayTag, UAnimMontage*> FailureTagToAnimMontage;                        // 0x0420 (size: 0x50)
    bool bLogCancelation;                                                             // 0x0470 (size: 0x1)

    void ScriptOnAbilityFailedToActivate(const FGameplayTagContainer& FailedReason);
    void K2_OnPawnAvatarSet();
    void K2_OnAbilityRemoved();
    void K2_OnAbilityAdded();
    void GetControllerFromActorInfo();
    void GetBacchusPlayerControllerFromActorInfo();
    void GetBacchusAbilitySystemComponentFromActorInfo();
    void ChangeActivationGroup(EBCS_AbilityActivationGroup NewGroup);
    void CanChangeActivationGroup(EBCS_AbilityActivationGroup NewGroup);
}; // Size: 0x478

class UBCS_GlobalAbilitySystem : public UWorldSubsystem
{
    TMap<TSubclassOf<class UGameplayAbility>, FBCS_GlobalAppliedAbilityList> AppliedAbilities; // 0x0038 (size: 0x50)
    TArray<UBCS_AbilitySystemComponent*> RegisteredASCs;                              // 0x0088 (size: 0x10)

    void SendGameplayEventToAll(FGameplayTag EventTag, FGameplayEventData Payload);
    void RemoveAbilityFromAll(TSubclassOf<class UGameplayAbility> Ability);
    void ApplyAbilityToAll(TSubclassOf<class UGameplayAbility> Ability);
}; // Size: 0x98

class UBCS_GrowthScreenWidget : public UUserWidget
{
    bool bLevelUpOnly;                                                                // 0x0328 (size: 0x1)
    FText RetryButtonTextOverride;                                                    // 0x0330 (size: 0x10)
    bool bHideRetryButton;                                                            // 0x0340 (size: 0x1)
    bool bChallengeChoiceOnly;                                                        // 0x0341 (size: 0x1)
    TSubclassOf<class UBCS_TutorialDialogWidget> LevelUpOkWidgetClass;                // 0x0348 (size: 0x8)
    FBCS_GrowthScreenWidgetOnGrowthFinished OnGrowthFinished;                         // 0x0380 (size: 0x10)
    void BCS_OnGrowthFinished();

    void SetupChallengeGameOver();
    void ResolveRetryButtonText(const FText& DefaultText);
    void NotifyGrowthFinished();
    void IsLevelUpOnly();
    void HandleLevelHelpClosed();
    void GetRetryOpenLevelOptions();
}; // Size: 0x3B0

class UBCS_HandCardsWidget : public UBCS_MenuRootWidget
{
    class UUINavComponent* StatusCheckNav;                                            // 0x0560 (size: 0x8)
    bool bDiscardMode;                                                                // 0x0568 (size: 0x1)
    class UBCS_HandDiscardSelection* DiscardSelection;                                // 0x0570 (size: 0x8)
    FText DiscardMessage;                                                             // 0x0578 (size: 0x10)
    FText DiscardButtonLabel;                                                         // 0x0588 (size: 0x10)
    float DiscardDisabledOpacity;                                                     // 0x0598 (size: 0x4)
    FVector2D DiscardCheckInset;                                                      // 0x05A0 (size: 0x10)
    class UMaterialInterface* DiscardBurnMaterial;                                    // 0x05B0 (size: 0x8)
    float DiscardBurnSeconds;                                                         // 0x05B8 (size: 0x4)
    float DiscardBurnDelay;                                                           // 0x05BC (size: 0x4)
    TSubclassOf<class UUserWidget> DiscardBurnFXClass;                                // 0x05C0 (size: 0x8)
    class UMaterialInterface* DiscardBurnBakeMaterial;                                // 0x05C8 (size: 0x8)
    int32 DiscardBurnFireTaps;                                                        // 0x05D0 (size: 0x4)
    int32 DiscardBurnFireTapsLow;                                                     // 0x05D4 (size: 0x4)
    float DiscardBurnFXLinger;                                                        // 0x05D8 (size: 0x4)
    class USoundBase* DiscardBurnSound;                                               // 0x05E0 (size: 0x8)
    FBCS_HandCardsWidgetOnDiscardConfirmed OnDiscardConfirmed;                        // 0x05E8 (size: 0x10)
    void BCS_HandDiscardConfirmed();
    class UUINavComponent* HelpNav_DrunkTrick;                                        // 0x05F8 (size: 0x8)
    class UUINavComponent* HelpNav_ActiveFamTrick;                                    // 0x0600 (size: 0x8)
    class UUINavComponent* HelpNav_ActiveFamTrick2;                                   // 0x0608 (size: 0x8)
    class UUINavComponent* HelpNav_Coin;                                              // 0x0610 (size: 0x8)
    TArray<FBCS_DeferredHandCard> DeferredCards;                                      // 0x0618 (size: 0x10)
    TArray<UMaterialInstanceDynamic*> DiscardBurnMIDs;                                // 0x07E8 (size: 0x10)
    TArray<UTextureRenderTarget2D*> DiscardBurnRTPool;                                // 0x07F8 (size: 0x10)
    class UMaterialInstanceDynamic* DiscardBurnBakeMID;                               // 0x0808 (size: 0x8)

    void SyncHandCards(const TArray<UBCS_SkillItemDataAsset*>& HandItems);
    void RefreshDiscardVisuals();
    void HandleDiscardCardSelected(class UUserWidget* Card);
    void FadeOutFrame(class UUserWidget* Frame);
    void EnterDiscardMode();
    void ConfirmDiscard();
}; // Size: 0x820

class UBCS_HandCheckWidget : public UBCS_StatusCheckWidget
{
    TSoftClassPtr<UUserWidget> BattleHandClass;                                       // 0x0578 (size: 0x28)
    FName BattleSwitcherName;                                                         // 0x05A0 (size: 0x8)
    FName BattleDialogueName;                                                         // 0x05A8 (size: 0x8)
    TArray<FName> CopiedCardVariables;                                                // 0x05B0 (size: 0x10)
    FName BattleHelpNavName;                                                          // 0x05C0 (size: 0x8)
    TSubclassOf<class UUINavComponent> CardClass;                                     // 0x05C8 (size: 0x8)
    TSubclassOf<class UUserWidget> DialogueClass;                                     // 0x05D0 (size: 0x8)
    FName DialogueFunctionName;                                                       // 0x05D8 (size: 0x8)
    float FocusedCardScale;                                                           // 0x05E0 (size: 0x4)
    int32 CardAreaZOrder;                                                             // 0x05E4 (size: 0x4)
    int32 DialogueZOrder;                                                             // 0x05E8 (size: 0x4)
    int32 HelpNavZOrder;                                                              // 0x05EC (size: 0x4)
    float ReturnGuardAfterHelpSeconds;                                                // 0x05F0 (size: 0x4)
    TArray<UUINavComponent*> Cards;                                                   // 0x05F8 (size: 0x10)
    class UPanelWidget* CardArea;                                                     // 0x0608 (size: 0x8)
    class UUserWidget* Dialogue;                                                      // 0x0610 (size: 0x8)
    class UUINavComponent* HelpNav;                                                   // 0x0618 (size: 0x8)

}; // Size: 0x690

class UBCS_HandChoiceWidget : public UBCS_MenuRootWidget
{
    bool bReturnPressesLeft;                                                          // 0x0560 (size: 0x1)
    class UUINavComponent* NavButtonLeft;                                             // 0x0568 (size: 0x8)
    class UUINavComponent* NavButtonRight;                                            // 0x0570 (size: 0x8)
    class UUINavComponent* HelpNav_DrinkDeck;                                         // 0x0578 (size: 0x8)
    class UUINavComponent* HelpNav_FamTrick;                                          // 0x0580 (size: 0x8)
    class UUINavComponent* HelpNav_FamTrick2;                                         // 0x0588 (size: 0x8)
    class UUINavComponent* HelpNav_ActiveFamTrick;                                    // 0x0590 (size: 0x8)
    class UUINavComponent* HelpNav_ActiveFamTrick2;                                   // 0x0598 (size: 0x8)
    class UUINavComponent* HelpNav_Round;                                             // 0x05A0 (size: 0x8)
    class UUINavComponent* HelpNav_Coin;                                              // 0x05A8 (size: 0x8)
    class UUINavComponent* HelpNav_Level;                                             // 0x05B0 (size: 0x8)
    class UBCS_StatusCheckButton* HandCheckButton;                                    // 0x05B8 (size: 0x8)
    class UUINavComponent* SoulTrickNav;                                              // 0x0608 (size: 0x8)
    TArray<UUINavComponent*> BottleNavButtons;                                        // 0x0610 (size: 0x10)
    class UUINavComponent* HandCheckNav;                                              // 0x0658 (size: 0x8)

    void EnableBattleHelp();
}; // Size: 0x668

class UBCS_HandDiscardSelection : public UObject
{
    FBCS_HandDiscardSelectionOnSelectionChanged OnSelectionChanged;                   // 0x0028 (size: 0x10)
    void BCS_HandDiscardSelectionChanged(int32 SelectedCount, int32 RequiredCount);
    TArray<UBCS_SkillItemDataAsset*> AvailableItems;                                  // 0x0038 (size: 0x10)
    TArray<UBCS_SkillItemDataAsset*> SelectedItems;                                   // 0x0048 (size: 0x10)

    void Toggle(class UBCS_SkillItemDataAsset* Item);
    void IsSelected(class UBCS_SkillItemDataAsset* Item);
    void Init(const TArray<UBCS_SkillItemDataAsset*>& HandItems, int32 RequiredCount);
    void GetSelectedItems();
    void GetSelectedCount();
    void GetRequiredCount();
    void CanConfirm();
}; // Size: 0x60

class UBCS_HelpDialogLibrary : public UBlueprintFunctionLibrary
{

    void ShowHelp(const class UObject* WorldContextObject, EBCS_HelpKind Kind);
    void CanShowHelp(const class UObject* WorldContextObject, EBCS_HelpKind Kind);
}; // Size: 0x28

class UBCS_HelpOpenButton : public UUserWidget
{
    class UButton* OpenButton;                                                        // 0x0340 (size: 0x8)
    EBCS_HelpKind HelpKind;                                                           // 0x0348 (size: 0x1)
    int32 FamTrickIndex;                                                              // 0x034C (size: 0x4)
    TSubclassOf<class UBCS_FamTrickHelpDialogWidget> FamTrickDialogClass;             // 0x0350 (size: 0x8)
    TSubclassOf<class UBCS_SoulTrickHelpDialogWidget> SoulTrickDialogClass;           // 0x0358 (size: 0x8)

    void SetProxyHighlighted(bool bHighlighted);
    void OpenHelp();
    void HandleClicked();
}; // Size: 0x6F8

class UBCS_ImGuiEditorSubsystem : public UWorldSubsystem
{
    class UUserWidget* DebugTrickEffectWidget;                                        // 0x0038 (size: 0x8)
    TArray<FString> EventLogs;                                                        // 0x0040 (size: 0x10)
    int64 StartFrameCount;                                                            // 0x0050 (size: 0x8)
    class UBCS_MainGameSubsystem* MainGameSubsystem;                                  // 0x0058 (size: 0x8)
    class UBCS_SearchModeSubsystem* SearchModeSubsystem;                              // 0x0060 (size: 0x8)
    class UBCS_PlayerProgressSubsystem* PlayerProgressSubsystem;                      // 0x0068 (size: 0x8)

    void ToggleDebugMenu();
    void SendEventLog(FString EventText);
    void OnSaveCompletedHandler(bool bSuccess);
    void OnDebugTrickEffectEnd();
    void DrawImGui();
}; // Size: 0x70

class UBCS_InputConfig : public UDataAsset
{
    TMap<FGameplayTag, UInputAction*> NativeInputActions;                             // 0x0028 (size: 0x50)
    TMap<FGameplayTag, UInputAction*> AbilityInputActions;                            // 0x0078 (size: 0x50)

    void FindNativeInputActionForTag(const FGameplayTag& InputTag, bool bLogNotFound);
    void FindAbilityInputActionForTag(const FGameplayTag& InputTag, bool bLogNotFound);
}; // Size: 0xC8

class UBCS_InputGuideWidget : public UUserWidget
{
    class UBCS_ButtonGuideGlyph* KeyGlyph;                                            // 0x0328 (size: 0x8)

    void ShowGuide(EBCS_ButtonGuideAction Action, const FText& Text);
    void SetHideOnPlayerMove(bool bInHideOnPlayerMove);
    void OnShowGuide(const FText& Text);
    void OnHideGuide();
    void HideGuide();
}; // Size: 0x338

class UBCS_InputLockSubsystem : public UGameInstanceSubsystem
{

    void ReleaseLocksByOwner(const class UObject* Owner, FName Reason);
    void ReleaseLock(FBCS_InputLockHandle Handle);
    void LockForSeconds(class UObject* Owner, FName Reason, float Seconds);
    void IsInputLocked();
    void AcquireLock(class UObject* Owner, FName Reason, float MaxSeconds);
}; // Size: 0x100

class UBCS_InputModifier_LookSettings : public UInputModifier
{
    EBCS_LookInputDevice Device;                                                      // 0x0028 (size: 0x1)

}; // Size: 0x30

class UBCS_InstancedObject : public UObject
{
    FBCS_InstancedObjectOnEndedDelegate OnEndedDelegate;                              // 0x0028 (size: 0x10)
    void BCS_OnInstancedObjectEndedDelegate(class UBCS_InstancedObject* EndedObject);
    bool bIsActive;                                                                   // 0x0038 (size: 0x1)
    FGameplayTagContainer AttributeTags;                                              // 0x0040 (size: 0x20)

    void OnEnd();
    void CanActivate();
    void Activate();
}; // Size: 0x60

class UBCS_InteractObjectCondition : public UObject
{

    void IsPass(class UObject* ContextObject);
}; // Size: 0x28

class UBCS_InteractObjectCondition_DrinkNotUnlocked : public UBCS_InteractObjectCondition
{
    class UBCS_DrinkDataAsset* TargetDrink;                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

class UBCS_InteractObjectCondition_EndingAchieved : public UBCS_InteractObjectCondition
{
    int32 EndingID;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

class UBCS_InteractObjectCondition_HasSkillItem : public UBCS_InteractObjectCondition
{
    TArray<UBCS_SkillItemDataAsset*> RequiredSkillItems;                              // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_InteractObjectCondition_OR : public UBCS_InteractObjectCondition
{
    TArray<UBCS_InteractObjectCondition*> Conditions;                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_InteractObjectRewardDataAsset : public UDataAsset
{
    FText Name;                                                                       // 0x0030 (size: 0x10)
    FText DescriptionMain;                                                            // 0x0040 (size: 0x10)
    FText DescriptionSub;                                                             // 0x0050 (size: 0x10)
    TArray<UBCS_RewardEffect*> RewardEffects;                                         // 0x0060 (size: 0x10)

}; // Size: 0x70

class UBCS_InteractPointDataAsset : public UDataAsset
{
    bool bIsEnabled;                                                                  // 0x0028 (size: 0x1)
    EBCS_SearchModeInteractPointID SpotID;                                            // 0x0029 (size: 0x1)
    TSoftObjectPtr<class UCBS_ScriptAsset> Script;                                    // 0x0030 (size: 0x28)
    EBCS_SoulSearchResult AppearOn;                                                   // 0x0058 (size: 0x1)
    bool bIsSpendSearchCost;                                                          // 0x0059 (size: 0x1)
    class UMaterialInterface* HiddenPaintingMaterial;                                 // 0x0060 (size: 0x8)
    TArray<TSoftObjectPtr<class UMaterialInterface>> HiddenPaintingSourceMaterials;   // 0x0068 (size: 0x10)

}; // Size: 0x78

class UBCS_ItemGetWidget : public UBCS_MenuRootWidget
{
    FBCS_ItemGetWidgetOnConfirmed OnConfirmed;                                        // 0x0560 (size: 0x10)
    void BCS_OnItemGetConfirmed();
    class UUINavComponent* OkButton;                                                  // 0x0570 (size: 0x8)
    class UTextBlock* Text_Heading;                                                   // 0x0578 (size: 0x8)
    class UTextBlock* Text_DescMain;                                                  // 0x0580 (size: 0x8)
    class UImage* Image_Item;                                                         // 0x0588 (size: 0x8)
    class UUserWidget* Dialogue_Frame;                                                // 0x0590 (size: 0x8)
    float FadeInSeconds;                                                              // 0x0598 (size: 0x4)
    float InfoOnlyBottomMargin;                                                       // 0x059C (size: 0x4)

    void SetItemInfo(const FText& Title, const FText& Description, class UTexture2D* Image);
    void Confirm();
}; // Size: 0x5C0

class UBCS_KeyItemDataAsset : public UDataAsset
{
    bool bIsEnabled;                                                                  // 0x0028 (size: 0x1)
    FName KeyItemID;                                                                  // 0x002C (size: 0x8)
    FText KeyItemName;                                                                // 0x0038 (size: 0x10)
    FText Description;                                                                // 0x0048 (size: 0x10)
    class UTexture2D* Icon;                                                           // 0x0058 (size: 0x8)
    EBCS_SearchModeInteractPointID DisplaySpotID;                                     // 0x0060 (size: 0x1)
    TArray<TSoftObjectPtr<class UBCS_DrinkDataAsset>> UnlockDrinksOnFirstGrant;       // 0x0068 (size: 0x10)
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> GrantOnFamDefeatedBy;               // 0x0078 (size: 0x28)

}; // Size: 0xA0

class UBCS_LanguageSelectWidget : public UBCS_MenuRootWidget
{
    FBCS_LanguageSelectWidgetOnLanguageDecided OnLanguageDecided;                     // 0x0560 (size: 0x10)
    void BCS_OnLanguageDecided();
    class UPanelWidget* LanguageButtonBox;                                            // 0x0570 (size: 0x8)
    class UUINavComponent* DecideButton;                                              // 0x0578 (size: 0x8)
    TSubclassOf<class UBCS_SettingChoiceButton> LanguageButtonClass;                  // 0x0580 (size: 0x8)
    int32 LanguageColumns;                                                            // 0x0588 (size: 0x4)
    class UMediaPlayer* FamMediaPlayer;                                               // 0x0590 (size: 0x8)
    class UMediaSource* FamMediaSource;                                               // 0x0598 (size: 0x8)
    TArray<UBCS_SettingChoiceButton*> LanguageButtons;                                // 0x05A0 (size: 0x10)

}; // Size: 0x5B8

class UBCS_LevelLookDataAsset : public UPrimaryDataAsset
{
    TSoftObjectPtr<class UMaterialInterface> PostProcessMaterial;                     // 0x0028 (size: 0x28)
    TSoftObjectPtr<class UMaterialInterface> SearchPostProcessMaterial;               // 0x0050 (size: 0x28)
    float FadeInDuration;                                                             // 0x0078 (size: 0x4)
    float FadeOutDuration;                                                            // 0x007C (size: 0x4)
    float SrsTintScale;                                                               // 0x0080 (size: 0x4)
    bool bOverrideScreenDark;                                                         // 0x0084 (size: 0x1)
    float ScreenDarkAdd;                                                              // 0x0088 (size: 0x4)
    bool bOverrideFamTrickDim;                                                        // 0x008C (size: 0x1)
    float FamTrickDimGain;                                                            // 0x0090 (size: 0x4)
    TArray<TSoftClassPtr<UBCS_MainGameStateAbility>> MosaicOffStates;                 // 0x0098 (size: 0x10)
    bool bMosaicOffInStatusCheck;                                                     // 0x00A8 (size: 0x1)
    float MosaicOffCameraOffset;                                                      // 0x00AC (size: 0x4)
    TSoftClassPtr<ABCS_LevelLookSpotLight> SpotLightClass;                            // 0x00B0 (size: 0x28)
    FTransform SpotLightTransform;                                                    // 0x00E0 (size: 0x60)
    float SpotLightStrength;                                                          // 0x0140 (size: 0x4)

}; // Size: 0x148

class UBCS_LevelLookSubsystem : public UTickableWorldSubsystem
{
    class UBCS_LevelLookDataAsset* CurrentLook;                                       // 0x0048 (size: 0x8)
    class AActor* PostProcessActor;                                                   // 0x0050 (size: 0x8)
    class UPostProcessComponent* PostProcessComponent;                                // 0x0058 (size: 0x8)
    class UMaterialInstanceDynamic* PostProcessMID;                                   // 0x0060 (size: 0x8)
    class UMaterialInterface* PostProcessSource;                                      // 0x0068 (size: 0x8)
    class ABCS_LevelLookSpotLight* SpawnedSpotLight;                                  // 0x0070 (size: 0x8)
    class UMaterialInterface* SrsSource;                                              // 0x0078 (size: 0x8)

    void SetPresentationLevelOverride(int32 Level);
    void Refresh();
    void HandleSearchStarted();
    void HandleSearchEnded();
    void HandleGameStarted();
    void HandleGameLevelChanged(int32 OldGameLevel, int32 NewGameLevel);
    void HandleGameEnded();
    void GetLevelLookFade();
    void GetCurrentLevelLook();
}; // Size: 0x110

class UBCS_LevelRoundBannerWidget : public UUserWidget
{
    class UTextBlock* TextBlock_Level;                                                // 0x0328 (size: 0x8)
    class UTextBlock* TextBlock_Round;                                                // 0x0330 (size: 0x8)
    class UWidgetAnimation* In;                                                       // 0x0338 (size: 0x8)
    class UWidgetAnimation* Out;                                                      // 0x0340 (size: 0x8)
    float DisplaySeconds;                                                             // 0x0348 (size: 0x4)
    FText LevelFormat;                                                                // 0x0350 (size: 0x10)
    FText RoundFormat;                                                                // 0x0360 (size: 0x10)

    void ShowBanner();
    void HideBannerNow();
    void HandleSearchEnded();
    void GetLevelLabelText(const class UObject* WorldContextObject);
}; // Size: 0x380

class UBCS_LocalizedTextSubsystem : public UEngineSubsystem
{
    TWeakObjectPtr<class UDataTable> LocalizedTextDataTable;                          // 0x0030 (size: 0x8)

    void GetLocalizedText(FName Key);
}; // Size: 0x38

class UBCS_MCPTestDriver : public UEngineSubsystem
{
    FString Command;                                                                  // 0x0030 (size: 0x10)
    int32 CommandSerial;                                                              // 0x0040 (size: 0x4)
    FString Result;                                                                   // 0x0048 (size: 0x10)
    int32 ResultSerial;                                                               // 0x0058 (size: 0x4)

}; // Size: 0x90

class UBCS_MVVMViewModelBase : public UMVVMViewModelBase
{
}; // Size: 0x68

class UBCS_MainGameRuleDataAsset : public UDataAsset
{
    TSubclassOf<class UBCS_LevelRoundBannerWidget> LevelRoundBannerClass;             // 0x0028 (size: 0x8)
    TSubclassOf<class UBCS_AutoSaveToastWidget> AutoSaveToastClass;                   // 0x0030 (size: 0x8)
    int32 AutoSaveToastZOrder;                                                        // 0x0038 (size: 0x4)
    FBCS_DifficultyModifiers HardModifiers;                                           // 0x0040 (size: 0x30)
    class UBCS_NegaPulseDataAsset* NegaPulse;                                         // 0x0070 (size: 0x8)
    TSoftObjectPtr<class UMaterialInterface> LevelLookSrsOutlineMaterial;             // 0x0078 (size: 0x28)
    TSubclassOf<class UBCS_SkipButton> TrickCancelButtonClass;                        // 0x00A0 (size: 0x8)
    FVector2D TrickCancelButtonOffset;                                                // 0x00A8 (size: 0x10)
    int32 TrickCancelButtonZOrder;                                                    // 0x00B8 (size: 0x4)
    int32 InitialCoins;                                                               // 0x00BC (size: 0x4)
    int32 ChallengeInitialCoins;                                                      // 0x00C0 (size: 0x4)
    int32 MaxCoins;                                                                   // 0x00C4 (size: 0x4)
    int32 HandDiscardCoinPerCard;                                                     // 0x00C8 (size: 0x4)
    int32 OverkillAlcoholMargin;                                                      // 0x00CC (size: 0x4)
    int32 OverkillCoinPerAlcohol;                                                     // 0x00D0 (size: 0x4)
    int32 InitialAlcoholMax;                                                          // 0x00D4 (size: 0x4)
    int32 MaxAlcoholMax;                                                              // 0x00D8 (size: 0x4)
    TArray<TSoftObjectPtr<class UBCS_DrinkDataAsset>> InitialUnlockedDrinks;          // 0x00E0 (size: 0x10)
    int32 InitialCurrentSkillItemCount;                                               // 0x00F0 (size: 0x4)
    TArray<TSoftObjectPtr<class UBCS_GameLevelDataAsset>> GameLevelDatas;             // 0x00F8 (size: 0x10)
    class UChooserTable* FamAnimationChooserTable;                                    // 0x0108 (size: 0x8)
    TSoftObjectPtr<class UCBS_ScriptAsset> FinalLevelClearedScript;                   // 0x0110 (size: 0x28)
    TSoftObjectPtr<class UDataTable> PlayerLevelDataTable;                            // 0x0138 (size: 0x28)
    int32 MaxPlayerLevelOverride;                                                     // 0x0160 (size: 0x4)
    int32 SpecialDrinkRatePerKind;                                                    // 0x0164 (size: 0x4)
    int32 WeakSpecialDrinkWeight;                                                     // 0x0168 (size: 0x4)
    int32 StrongSpecialDrinkWeight;                                                   // 0x016C (size: 0x4)
    int32 BaseDrinkMinRate;                                                           // 0x0170 (size: 0x4)
    TArray<FBCS_DrinkTransformRule> DrinkTransformRules;                              // 0x0178 (size: 0x10)
    TArray<FBCS_DrinkDeckPattern> DrinkDeckPatterns;                                  // 0x0188 (size: 0x10)
    FFloatInterval AlcoholUpdateEffectDuration;                                       // 0x0198 (size: 0x8)
    TArray<TSoftObjectPtr<class UBCS_FamSkillItemDataAsset>> FamSkillItemDataAssets;  // 0x01A0 (size: 0x10)
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> CheckSkillItem;                     // 0x01B0 (size: 0x28)
    int32 FamRuleGaugeMax;                                                            // 0x01D8 (size: 0x4)
    FInt32Interval AlcoholUpdateEffectChangeAmountRange;                              // 0x01DC (size: 0x8)
    int32 MaxSearchAvailableCount;                                                    // 0x01E4 (size: 0x4)
    int32 SearchAvailableCountDenominator;                                            // 0x01E8 (size: 0x4)
    float RabbitAppearChance;                                                         // 0x01EC (size: 0x4)
    TArray<FBCS_RabbitRule> RabbitRules;                                              // 0x01F0 (size: 0x10)
    TArray<EBCS_SearchModeInteractPointID> CoinRabbitSpots;                           // 0x0200 (size: 0x10)
    float CoinRabbitChance;                                                           // 0x0210 (size: 0x4)
    TArray<TSoftObjectPtr<class UBCS_SoulDataAsset>> EscapeSpecialSouls;              // 0x0218 (size: 0x10)
    int32 ChallengeUnlockEndingID;                                                    // 0x0228 (size: 0x4)
    float TripDeathChance;                                                            // 0x022C (size: 0x4)
    float TripDeathChanceAfterAchieved;                                               // 0x0230 (size: 0x4)
    int32 TripDeathEndingID;                                                          // 0x0234 (size: 0x4)
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> SelfDestructTrick;                  // 0x0238 (size: 0x28)
    int32 SelfDestructUseCount;                                                       // 0x0260 (size: 0x4)
    TSoftObjectPtr<class UBCS_SkillItemDataAsset> FamRoomRetreatTrick;                // 0x0268 (size: 0x28)
    int32 FamRoomRetreatMinGameLevel;                                                 // 0x0290 (size: 0x4)
    int32 OneNightEndingCount;                                                        // 0x0294 (size: 0x4)

    void GetAlcoholUpdateEffectDuration(int32 ChangeAmount);
}; // Size: 0x298

class UBCS_MainGameStateAbility : public UBCS_GameplayAbility
{
    FText StateName;                                                                  // 0x0480 (size: 0x10)
    TSubclassOf<class UBCS_MainGameStateAbility> NextStateAbilityClass;               // 0x0490 (size: 0x8)
    float TransitionInputLockSeconds;                                                 // 0x0498 (size: 0x4)
    bool bBlocksGameMenu;                                                             // 0x049C (size: 0x1)
    EBCS_StatusCheckPhase StatusCheckPhase;                                           // 0x049D (size: 0x1)
    FName AchievementStatOnActivate;                                                  // 0x04A0 (size: 0x8)
    bool bEndsFamSkillOnBegin;                                                        // 0x04A8 (size: 0x1)

    void TransitionToNextState();
    void ShowHandCards(TSubclassOf<class UBCS_HandCardsWidget> WidgetClass, const TArray<UBCS_SkillItemDataAsset*>& SkillItems, bool bIsDrawCard, int32 ZOrder);
    void OnTrickUseCanceled();
    void OnTrickTaxPaid(int32 Coin);
    void HideHandCards(class UBCS_HandCardsWidget* Widget);
    void GetDrinkerPlayer();
    void GetDrinkerBartender();
}; // Size: 0x4C8

class UBCS_MainGameSubsystem : public UBCS_GamePhaseSubsystem
{
    FBCS_MainGameSubsystemOnChangedFamRuleGauge OnChangedFamRuleGauge;                // 0x0098 (size: 0x10)
    void OnChangedFamRuleGaugeDelegate(int32 NewGauge, int32 GaugeMax);
    class ABCS_MainGameDirector* MainGameDirector;                                    // 0x00A8 (size: 0x8)
    class ABCS_Drinker_Player* Player;                                                // 0x00B0 (size: 0x8)
    class ABCS_Drinker_Bartender* Bartender;                                          // 0x00B8 (size: 0x8)
    int32 CurrentPhase;                                                               // 0x00C0 (size: 0x4)
    TArray<UBCS_DrinkDataAsset*> DrinkDeck;                                           // 0x00C8 (size: 0x10)
    TMap<EBCS_DrinkAlcoholType, FBCS_DrinkDataList> DrinkDeckOptionMap;               // 0x00D8 (size: 0x50)
    TArray<UBCS_DrinkDeckTemplateDataAsset*> DrinkDeckTemplates;                      // 0x01C8 (size: 0x10)
    class ABCS_DrinkPlacementHandler* DrinkPlacementHandler;                          // 0x01E0 (size: 0x8)
    class ABCS_GlassPlacementHandler* GlassPlacementHandler;                          // 0x01E8 (size: 0x8)
    TArray<UBCS_DrinkDataAsset*> PlayerDrinkHand;                                     // 0x01F0 (size: 0x10)
    TArray<UBCS_DrinkDataAsset*> PlayerDrinksPlayedThisRound;                         // 0x0200 (size: 0x10)
    FBCS_MainGameSubsystemOnAddedDrinkToPlayerHand OnAddedDrinkToPlayerHand;          // 0x0210 (size: 0x10)
    void OnChangePlayerDrinkHandDelegate(class UBCS_DrinkDataAsset* DrinkData);
    FBCS_MainGameSubsystemOnRemovedDrinkToPlayerHand OnRemovedDrinkToPlayerHand;      // 0x0220 (size: 0x10)
    void OnChangePlayerDrinkHandDelegate(class UBCS_DrinkDataAsset* DrinkData);
    class ABCS_SkillItemPlacementHandler* SkillItemPlacementHandler;                  // 0x0230 (size: 0x8)
    FBCS_MainGameSubsystemOnChangedCurrentDialogueText OnChangedCurrentDialogueText;  // 0x0238 (size: 0x10)
    void OnChangeCurrentDialogueTextDelegate(FText Text);
    FBCS_MainGameSubsystemOnDialogueRequestChanged OnDialogueRequestChanged;          // 0x0248 (size: 0x10)
    void OnDialogueRequestChangedDelegate(const FBCS_DialogueRequest& Request);
    FBCS_MainGameSubsystemOnDialogueVisibleChanged OnDialogueVisibleChanged;          // 0x0258 (size: 0x10)
    void OnDialogueVisibleChangedDelegate(bool bVisible, float duration);
    FBCS_MainGameSubsystemOnFinishDialogueTextAnimation OnFinishDialogueTextAnimation; // 0x0268 (size: 0x10)
    void OnChangeCurrentDialogueTextDelegate(FText Text);
    FBCS_MainGameSubsystemOnFinishDialogueTextAnimationForRequest OnFinishDialogueTextAnimationForRequest; // 0x0278 (size: 0x10)
    void BCS_OnDialogueAnimationFinishedForRequestDelegate(int32 RequestID);
    FBCS_MainGameSubsystemOnRequestCompleteDialogueTextReveal OnRequestCompleteDialogueTextReveal; // 0x0288 (size: 0x10)
    void BCS_OnRequestCompleteDialogueTextRevealDelegate();
    FBCS_MainGameSubsystemOnDialogueTextRevealedForRequest OnDialogueTextRevealedForRequest; // 0x0298 (size: 0x10)
    void BCS_OnDialogueAnimationFinishedForRequestDelegate(int32 RequestID);
    class ABCS_Board* Board;                                                          // 0x02A8 (size: 0x8)
    class UBCS_FamSkillItemDataAsset* CurrentFamSkill;                                // 0x02B0 (size: 0x8)
    TArray<UBCS_FamSkillItemDataAsset*> CurrentFamSkills;                             // 0x02B8 (size: 0x10)
    bool bIsRecoverCoinFlip;                                                          // 0x02C8 (size: 0x1)
    bool bIsReverseGlassSelect;                                                       // 0x02C9 (size: 0x1)
    class UBCS_MainGameRuleDataAsset* MainGameRule;                                   // 0x02D0 (size: 0x8)
    bool bIsFinished1stCheer;                                                         // 0x0378 (size: 0x1)
    int32 CurrentTurn;                                                                // 0x037C (size: 0x4)
    FBCS_MainGameSubsystemOnChangedCurrentTurn OnChangedCurrentTurn;                  // 0x0380 (size: 0x10)
    void OnChangedCurrentTurnDelegate(int32 NewTurn);
    int32 CoolOffAlcoholOverride;                                                     // 0x0390 (size: 0x4)
    bool bWonCoinFlip;                                                                // 0x0394 (size: 0x1)
    float CoinGainedMultiplier;                                                       // 0x0398 (size: 0x4)
    float CoinUsedMultiplier;                                                         // 0x039C (size: 0x4)
    float FamCoinGainedMultiplier;                                                    // 0x03A0 (size: 0x4)
    FBCS_DrinkDrawModifier DrinkDrawModifier;                                         // 0x03A8 (size: 0x38)
    TArray<UBCS_DrinkDataAsset*> TemporarilyDrawableDrinkCache;                       // 0x03F8 (size: 0x10)
    bool bIsEventScene;                                                               // 0x0458 (size: 0x1)
    bool bLevelAdvancedOnThisStart;                                                   // 0x045A (size: 0x1)
    FBCS_MainGameSubsystemOnTrickUseConditionChanged OnTrickUseConditionChanged;      // 0x0468 (size: 0x10)
    void OnTrickUseConditionChangedDelegate();
    FBCS_TrickUseRestriction TrickUseRestriction;                                     // 0x0478 (size: 0x14)
    int32 FirstUsedTrickSkillItemID;                                                  // 0x048C (size: 0x4)
    class UBCS_SkillItemDataAsset* TrickCancelSkillItem;                              // 0x04B0 (size: 0x8)
    class UBCS_SkipButton* TrickCancelButton;                                         // 0x04B8 (size: 0x8)
    class UCBS_ScriptAsset* PendingTrickReactionScript;                               // 0x0578 (size: 0x8)
    TArray<UBCS_SkillEffect*> RunningSkillEffects;                                    // 0x05B8 (size: 0x10)
    int32 FamRuleGauge;                                                               // 0x0630 (size: 0x4)
    class UBCS_FamSkillItemDataAsset* LastSuggestedFamSkill;                          // 0x0680 (size: 0x8)
    class UBCS_FamSkillItemDataAsset* LastSuggestedFamSkillPartner;                   // 0x0688 (size: 0x8)
    class UBCS_FamSkillItemDataAsset* PendingNextFamSkill;                            // 0x0698 (size: 0x8)
    class UBCS_FamSkillItemDataAsset* PendingNextFamSkillPartner;                     // 0x06A0 (size: 0x8)

    void WasTrickUsedThisRound(int32 SkillItemID);
    void WasTrickAfterCheerScriptPlayedThisTurn();
    void WasLevelAdvancedOnThisStart();
    void TakeDrinkFromDeck();
    void Start(bool bEventScene);
    void SortDrinkDeck();
    void ShuffleDrinkDeck(int32 ShuffleCount);
    void SetupDrinkDeck();
    void SetTrickUseRestriction(const class UObject* Owner, const FBCS_TrickUseRestriction& Restriction);
    void SetSkillItemsSealed(const TArray<UBCS_SkillItemDataAsset*>& SkillItems, bool bSealed);
    void SetSkillItemsFaceDown(const TArray<UBCS_SkillItemDataAsset*>& SkillItems, bool bFaceDown);
    void SetFamDrinkBlessing(const class UObject* Owner);
    void SetDrinkDrawModifier(const class UObject* Owner, const FBCS_DrinkDrawModifier& Modifier);
    void SetDialogueVisible(bool bVisible, float duration);
    void SelectRandomFamSkillItem();
    void SaveSkillItemsToSaveData(class UBCS_SaveGame* SaveData);
    void ReturnPlayerDrinksToDeck();
    void RestoreSkillItemsFromSaveData();
    void RestartRoundForDraw();
    void ResetFamRuleGauge();
    void ResetCurrentTurn();
    void Reset();
    void RequestCompleteDialogueTextReveal(int32 RequestID);
    void RelayRequestCompleteDialogueTextReveal();
    void RelayFinishDialogueTextAnimationForRequest(int32 RequestID);
    void RelayFinishDialogueTextAnimation(FText Text);
    void RelayDialogueVisibleChanged(bool bVisible, float duration);
    void RelayDialogueTextRevealedForRequest(int32 RequestID);
    void RelayDialogueRequestChanged(const FBCS_DialogueRequest& Request);
    void RelayChangedCurrentDialogueText(FText Text);
    void RegisterPlayer(class ABCS_Drinker_Player* InPlayer);
    void RegisterBartender(class ABCS_Drinker_Bartender* InBartender);
    void PlayTrickAfterCheerScript();
    void PlayPlayerDrinkToBoard(class UBCS_DrinkDataAsset* DrinkData);
    void PlayPendingTrickReaction();
    void PayFamRuleChangeCost();
    void OnTrickUseConditionChangedDelegate__DelegateSignature();
    void OnSelectSkillItemDelegate__DelegateSignature(FBCS_SkillData SkillData);
    void OnRetainedSkillEffectEnded(class UBCS_InstancedObject* EndedObject);
    void OnPlayerDrinkedForAchievement(TArray<UBCS_DrinkDataAsset*> LastDrink);
    void OnFinishDialogueTextAnimationDelegate__DelegateSignature();
    void OnDrinkerAlcoholUpdatedForTrickCondition(class ABCS_Drinker* Drinker);
    void OnDialogueVisibleChangedDelegate__DelegateSignature(bool bVisible, float duration);
    void OnDialogueRequestChangedDelegate__DelegateSignature(const FBCS_DialogueRequest& Request);
    void OnCoinChangedForTrickCondition(int32 OldCoin, int32 NewCoin);
    void OnChangePlayerDrinkHandDelegate__DelegateSignature(class UBCS_DrinkDataAsset* DrinkData);
    void OnChangedFamRuleGaugeDelegate__DelegateSignature(int32 NewGauge, int32 GaugeMax);
    void OnChangedCurrentTurnDelegate__DelegateSignature(int32 NewTurn);
    void OnChangeCurrentDialogueTextDelegate__DelegateSignature(FText Text);
    void OnChangeAvailableActiveSkillsDelegate__DelegateSignature();
    void OnBartenderDrinkedForFamRuleGauge(TArray<UBCS_DrinkDataAsset*> LastDrink);
    void OnBartenderDrinkedForBlessing(TArray<UBCS_DrinkDataAsset*> LastDrink);
    void OnBartenderDrinkedForAchievement(TArray<UBCS_DrinkDataAsset*> LastDrink);
    void NotifyTrickUsed(const class UBCS_SkillItemDataAsset* SkillItem);
    void NotifyDialogueTextRevealed();
    void MakeDuplicatedDrinkDataAsset(const class UBCS_DrinkDataAsset* OriginalDrinkData);
    void IsTrickOveruseSelfDestructPending(const class UObject* WorldContextObject);
    void IsPlayingFinalLevelClearedScript();
    void IsFamRuleGaugeFull();
    void IsFamOverkill();
    void IsFamDrinkBlessingActive();
    void IsDialogueVisible();
    void InitDrinkDeckTemplates(TArray<UBCS_DrinkDeckTemplateDataAsset*> DrinkDeckRules);
    void InitDrinkDeckOption(TArray<UBCS_DrinkDataAsset*> DrinkDatas);
    void InitDrinkDeck(class UBCS_DeckDataAsset* DeckData);
    void HasUnopenedGlass();
    void HasPlayerPlayedDrinkInCurrentRoundByDrinkID(int32 DrinkID);
    void HasPlayerPlayedDrinkInCurrentRoundByDrinkData(class UBCS_DrinkDataAsset* DrinkData);
    void GetTrickUseCoinCost();
    void GetSuggestedFamSkillPartner();
    void GetSortedDrinks(TArray<UBCS_DrinkDataAsset*> Drinks);
    void GetRerollCost(int32 RerollCount);
    void GetPreviousFamAlcoholMaxBeforeLevelAdvance();
    void GetPlayerDrinksPlayedInCurrentRound();
    void GetFreeChangeCountPerTurn();
    void GetFamRuleGaugeMax();
    void GetFamRuleGauge();
    void GetFamRuleChangeCost();
    void GetDrinkBlessingCount(int32 DrinkID);
    void GetDialogueRequestId();
    void GetCurrentRoundNumber();
    void GetCurrentGameLevelData();
    void GetCurrentFamSkills();
    void GetCurrentFamAlcoholMax();
    void GetCurrentDialogueRequest();
    void GetCoinChangeFamRuleCost(int32 ChangedCount);
    void GetCameraMode();
    void GetBlessedAlcohol(const class UBCS_DrinkDataAsset* Drink);
    void GetAbilitySystemComponent();
    void End();
    void CloseTrickCancelWindow();
    void ClearTrickUseRestriction(const class UObject* Owner);
    void ClearSkillItemState();
    void ClearFamDrinkBlessing(const class UObject* Owner);
    void ClearDrinkDrawModifier(const class UObject* Owner);
    void ClearAllSkillItemSeals();
    void ClearAllSkillItemFaceDown();
    void ChangeCurrentDialogueTextForRequest(const FText Text, int32 RequestID);
    void ChangeCurrentDialogueText(const FText Text);
    void ChangeCurrentDialogueForRequest(const FBCS_DialogueRequest& Request);
    void CanUseTrick(const class UBCS_SkillItemDataAsset* SkillItem, EBCS_TrickUseDenyReason& OutReason);
    void CancelCurrentTrickUse(FName Source);
    void CalcVictoryCoinReward();
    void CalcDrinkDeckBonus(int32& OutSumAlcohol, int32& OutSpecialDrinkCount, int32& OutSameAlcoholCount, int32& OutBonusResult);
    void BroadcastFinishDialogueTextAnimationForRequest(int32 RequestID);
    void BroadcastFinishDialogueTextAnimation();
    void BlessDrinkByDrinkID(int32 DrinkID);
    void BCS_OnRequestCompleteDialogueTextRevealDelegate__DelegateSignature();
    void BCS_OnDialogueAnimationFinishedForRequestDelegate__DelegateSignature(int32 RequestID);
    void BanDrinkFromDeckOptionByDrinkID(int32 DrinkID);
    void ApplyFamSkillCombo(class UBCS_FamSkillItemDataAsset* Primary, class UBCS_FamSkillItemDataAsset* Partner);
    void ApplyFamSkill(class UBCS_FamSkillItemDataAsset* FamSkill);
    void ApplyCoinGainedMultiplier(int32 Coin);
    void AllocateDialogueRequestId();
    void AddGlassToBoard(class UBCS_DrinkDataAsset* DrinkData, class UObject* Placer);
    void AddFamRuleGauge(int32 Amount);
    void AddDrinkToPlayerHand(class UBCS_DrinkDataAsset* DrinkData);
    void AddDrinkToDeckRandom(class UBCS_DrinkDataAsset* DrinkData, bool bUseDuplicate);
    void AddDrinkToDeckOption(class UBCS_DrinkDataAsset* DrinkData);
    void AddDrinkDeck(class UBCS_DeckDataAsset* DeckData);
    void AddCurrentTurn(int32 Value);
}; // Size: 0x6C8

class UBCS_MapPreloadSubsystem : public UGameInstanceSubsystem
{
    TArray<UWorld*> RetainedWorlds;                                                   // 0x0030 (size: 0x10)

}; // Size: 0x80

class UBCS_MaterialLibrary : public UBlueprintFunctionLibrary
{

    void GetTextureArraySliceForFrame(const class UTexture* TextureArray, int32 Frame);
    void GetTextureArrayFrameCount(const class UTexture* TextureArray, int32 FallbackCount);
}; // Size: 0x28

class UBCS_MediaPlayerHandler : public UObject
{
    class UMediaPlayer* Player;                                                       // 0x0028 (size: 0x8)
    FGameplayTagContainer MediaSourceTag;                                             // 0x0030 (size: 0x20)
    bool bIndependentPlayback;                                                        // 0x0050 (size: 0x1)
    class AActor* ChooserOwner;                                                       // 0x0058 (size: 0x8)
    class UChooserTable* MediaChooserTable;                                           // 0x0060 (size: 0x8)
    class UMediaSource* CurrentMediaSource;                                           // 0x0068 (size: 0x8)
    int32 PlaybackGeneration;                                                         // 0x0070 (size: 0x4)
    int32 PendingOnPlayMovieGeneration;                                               // 0x0074 (size: 0x4)
    bool bPreloaded;                                                                  // 0x00A5 (size: 0x1)
    bool bReachedEnd;                                                                 // 0x00A6 (size: 0x1)

    void Stop();
    void Play(bool bForceRewind);
    void OpenSource(FGameplayTag Tag, bool AutoPlay);
    void OnMediaPlayerSeekCompleted();
    void OnMediaPlayerOpenFinished(FString OpenedUrl);
    void OnMediaPlayerOpenFailed(FString FailedUrl);
    void OnMediaPlayerEndReached();
    void OnMediaPlayerBufferingCompleted();
    void IsReady();
    void IsPreloaded();
    void IsPlaying();
}; // Size: 0x160

class UBCS_MenuRootWidget : public UUINavWidget
{
    bool bBlocksGameMenu;                                                             // 0x04D8 (size: 0x1)
    class UWidget* ChoiceDialogDim;                                                   // 0x04E0 (size: 0x8)
    bool bStopNavigationAtBounds;                                                     // 0x04E8 (size: 0x1)
    float LockInputAfterSelectSeconds;                                                // 0x04EC (size: 0x4)

    void SetMenuInputLocked(bool bLocked);
    void OpenDifficultySelect(TSubclassOf<class UBCS_DifficultySelectDialog> DialogClass, int32 ZOrder);
    void OpenCreditsDialog(TSubclassOf<class UBCS_CreditsDialog> DialogClass, int32 ZOrder);
    void OpenConfirmDialog(TSubclassOf<class UBCS_SettingConfirmDialog> DialogClass, const FText& Message, FName RequestID, int32 ZOrder);
    void OpenChoiceDialog(TSubclassOf<class UBCS_ChoiceListWidget> DialogClass, const TArray<FText>& Choices, FName RequestID, int32 ZOrder);
    void OnDifficultySelected(EBCS_Difficulty Difficulty);
    void OnConfirmDialogResult(FName RequestID, bool bConfirmed);
    void OnChoiceDialogResult(FName RequestID, int32 ChoiceIndex);
    void IsMenuInputLocked();
    void HandleInputTypeChanged(EInputType NewInputType);
    void HandleChoiceDialogResult(int32 ChoiceIndex);
}; // Size: 0x560

class UBCS_MessageBlackBeltWidget : public UUserWidget
{
}; // Size: 0x330

class UBCS_NegaPulseDataAsset : public UDataAsset
{
    bool bEnabled;                                                                    // 0x0028 (size: 0x1)
    int32 MinAlcohol;                                                                 // 0x002C (size: 0x4)
    EBCS_NegaPulseAnchor TriggerAnchor;                                               // 0x0030 (size: 0x1)
    float StartOffsetFromDrinkEnd;                                                    // 0x0034 (size: 0x4)
    float StartTimeFromPlayerDrink;                                                   // 0x0038 (size: 0x4)
    float ResultGapAfterPulse;                                                        // 0x003C (size: 0x4)
    class UMaterialInterface* Material;                                               // 0x0040 (size: 0x8)
    FLinearColor DarkColor;                                                           // 0x0048 (size: 0x10)
    FLinearColor LightColor;                                                          // 0x0058 (size: 0x10)
    float Contrast;                                                                   // 0x0068 (size: 0x4)
    FBCS_NegaPulseTrack Nega;                                                         // 0x0070 (size: 0x38)
    float NormalNegaScale;                                                            // 0x00A8 (size: 0x4)
    float BustNegaScale;                                                              // 0x00AC (size: 0x4)
    FBCS_NegaPulseTrack Zoom;                                                         // 0x00B0 (size: 0x38)
    FBCS_NegaPulseTrack ColorShift;                                                   // 0x00E8 (size: 0x38)
    int32 BeatCount;                                                                  // 0x0120 (size: 0x4)
    float BeatInterval;                                                               // 0x0124 (size: 0x4)
    float BeatStrengthDecay;                                                          // 0x0128 (size: 0x4)
    class USoundBase* BeatSound;                                                      // 0x0130 (size: 0x8)
    float BeatSoundVolume;                                                            // 0x0138 (size: 0x4)
    float BustBeatSoundVolume;                                                        // 0x013C (size: 0x4)

    void ShouldTriggerForAlcohol(int32 Alcohol);
    void GetTrackDuration(const FBCS_NegaPulseTrack& Track);
    void GetTotalDuration();
    void GetNegaScale(bool bWillBust);
    void EvaluateTrack(const FBCS_NegaPulseTrack& Track, float Time);
    void EvaluateEnvelope(const FBCS_NegaPulseTrack& Track, float LocalTime);
}; // Size: 0x140

class UBCS_NegaPulseSubsystem : public UTickableWorldSubsystem
{
    class UBCS_NegaPulseDataAsset* DebugSettingsOverride;                             // 0x0048 (size: 0x8)
    class AActor* PostProcessActor;                                                   // 0x0050 (size: 0x8)
    class UPostProcessComponent* PostProcessComponent;                                // 0x0058 (size: 0x8)
    class UMaterialInstanceDynamic* MaterialInstance;                                 // 0x0060 (size: 0x8)
    class UMaterialInterface* MaterialSource;                                         // 0x0068 (size: 0x8)

    void TryPlayForAlcohol(int32 Alcohol, bool bWillBust);
    void Stop();
    void Play(float StrengthScale, float NegaScale);
    void NotifyDrinkAnimationFinished();
    void IsPlaying();
    void IsPendingForResult();
    void GetElapsed();
    void ArmForDrinkAnimation(int32 Alcohol, bool bWillBust);
}; // Size: 0xC0

class UBCS_NumberDisplayLibrary : public UBlueprintFunctionLibrary
{

    void SetDigitImages(class UImage* LeadImage, class UImage* TensImage, class UImage* OnesImage, const TArray<UTexture2D*>& DigitTextures, class UTexture2D* MinusTexture, int32 Number);
    void MakeSignedNumberText(int32 Value, bool bSpaceAfterSign);
}; // Size: 0x28

class UBCS_OperateGuideItem : public UUserWidget
{
    EBCS_ButtonGuideAction Action;                                                    // 0x0328 (size: 0x1)
    class UBCS_ButtonGuideGlyph* GlyphText;                                           // 0x0330 (size: 0x8)

    void SetAction(EBCS_ButtonGuideAction InAction);
}; // Size: 0x338

class UBCS_OverkillBonusWidget : public UUserWidget
{
    FSlateBrush BandBrush;                                                            // 0x0330 (size: 0xB0)
    FSlateFontInfo TextFont;                                                          // 0x03E0 (size: 0x60)
    FLinearColor TextColor;                                                           // 0x0440 (size: 0x10)
    FVector2D BandPosition;                                                           // 0x0450 (size: 0x10)
    FVector2D BandSize;                                                               // 0x0460 (size: 0x10)
    float SlideInDuration;                                                            // 0x0470 (size: 0x4)
    float SlideInOffsetX;                                                             // 0x0474 (size: 0x4)
    float FadeOutDuration;                                                            // 0x0478 (size: 0x4)
    class UTextBlock* BonusText;                                                      // 0x0480 (size: 0x8)

}; // Size: 0x4A8

class UBCS_PaperZDAnimInstance : public UPaperZDAnimInstance
{
    FGameplayTagBlueprintPropertyMap GameplayTagPropertyMap;                          // 0x0080 (size: 0x20)

}; // Size: 0xA0

class UBCS_PlayerProgressSubsystem : public UGameInstanceSubsystem
{
    FBCS_PlayerProgressSubsystemOnCultureChanged OnCultureChanged;                    // 0x0030 (size: 0x10)
    void OnCultureChangedDelegate(FString CurrentCulture);
    FBCS_PlayerProgressSubsystemOnCoinChanged OnCoinChanged;                          // 0x0040 (size: 0x10)
    void OnCoinChangedDelegate(int32 OldCoin, int32 NewCoin);
    FBCS_PlayerProgressSubsystemOnDrinkUnlocked OnDrinkUnlocked;                      // 0x0050 (size: 0x10)
    void OnDrinkUnlockedDelegate(class UBCS_DrinkDataAsset* UnlockedDrink);
    FBCS_PlayerProgressSubsystemOnSkillItemUnlocked OnSkillItemUnlocked;              // 0x0060 (size: 0x10)
    void OnSkillItemUnlockedDelegate(class UBCS_SkillItemDataAsset* UnlockedSkillItem);
    FBCS_PlayerProgressSubsystemOnSaveCompleted OnSaveCompleted;                      // 0x0070 (size: 0x10)
    void OnSaveCompletedDelegate(bool bSuccess);
    FBCS_PlayerProgressSubsystemOnAutoSaveCompleted OnAutoSaveCompleted;              // 0x0080 (size: 0x10)
    void OnAutoSaveCompletedDelegate();
    FBCS_PlayerProgressSubsystemOnLoadCompleted OnLoadCompleted;                      // 0x0090 (size: 0x10)
    void OnLoadCompletedDelegate(bool bSuccess);
    FBCS_PlayerProgressSubsystemOnAlcoholMaxChanged OnAlcoholMaxChanged;              // 0x00A0 (size: 0x10)
    void OnAlcoholMaxChangedDelegate(int32 OldAlcoholMax, int32 NewAlcoholMax);
    FBCS_PlayerProgressSubsystemOnDirtyStateChanged OnDirtyStateChanged;              // 0x00B0 (size: 0x10)
    void OnDirtyStateChangedDelegate(bool bNewDirtyState);
    FBCS_PlayerProgressSubsystemOnLPChanged OnLPChanged;                              // 0x00C0 (size: 0x10)
    void OnLPChangedDelegate(int32 OldLP, int32 NewLP);
    FBCS_PlayerProgressSubsystemOnEndingAchieved OnEndingAchieved;                    // 0x00D0 (size: 0x10)
    void OnEndingAchievedDelegate(int32 AchievedEndingID);
    FBCS_PlayerProgressSubsystemOnClearRoundIndexChanged OnClearRoundIndexChanged;    // 0x0110 (size: 0x10)
    void OnClearRoundIndexChangedDelegate(int32 OldClearRoundIndex, int32 NewClearRoundIndex);
    FBCS_PlayerProgressSubsystemOnGameLevelChanged OnGameLevelChanged;                // 0x0120 (size: 0x10)
    void OnGameLevelChangedDelegate(int32 OldGameLevel, int32 NewGameLevel);
    FBCS_PlayerProgressSubsystemOnLevelUp OnLevelUp;                                  // 0x0148 (size: 0x10)
    void OnPlayerLevelUpDelegate(int32 OldLevel, int32 NewLevel);
    FBCS_PlayerProgressSubsystemOnXPChanged OnXPChanged;                              // 0x0158 (size: 0x10)
    void OnXPChangedDelegate(int32 NewTotalXP);
    FBCS_PlayerProgressSubsystemOnSkillRankChanged OnSkillRankChanged;                // 0x0168 (size: 0x10)
    void OnSkillRankChangedDelegate(int32 SkillItemID, int32 OldRank, int32 NewRank);
    FBCS_PlayerProgressSubsystemOnCurrentSkillItemsChanged OnCurrentSkillItemsChanged; // 0x0178 (size: 0x10)
    void OnCurrentSkillItemsChangedDelegate();
    FBCS_PlayerProgressSubsystemOnCurrentSkillItemsRearranged OnCurrentSkillItemsRearranged; // 0x0188 (size: 0x10)
    void OnCurrentSkillItemsRearrangedDelegate();
    bool bStartNewGame;                                                               // 0x0198 (size: 0x1)
    bool bStartFromRetry;                                                             // 0x0199 (size: 0x1)
    int32 CurrentGameLevel;                                                           // 0x019C (size: 0x4)
    bool bIsMultipleOfTenRound;                                                       // 0x01A0 (size: 0x1)
    class UBCS_SaveGame* LastBattleSnapshot;                                          // 0x01C0 (size: 0x8)
    class UBCS_SaveGame* RetryFromSearchSnapshot;                                     // 0x01C8 (size: 0x8)
    TArray<UBCS_SaveGame*> SaveSnapshotKeepAlive;                                     // 0x0220 (size: 0x10)
    int32 BaseHandLimit;                                                              // 0x0234 (size: 0x4)
    int32 CurrentCoins;                                                               // 0x0238 (size: 0x4)
    int32 CurrentAlcoholMax;                                                          // 0x023C (size: 0x4)
    int32 PersistentAlcoholMaxBonus;                                                  // 0x0240 (size: 0x4)
    int32 CurrentLP;                                                                  // 0x0244 (size: 0x4)
    int32 CurrentMaxLP;                                                               // 0x0248 (size: 0x4)
    int32 CurrentPlayerLevel;                                                         // 0x024C (size: 0x4)
    int32 CurrentTotalXP;                                                             // 0x0250 (size: 0x4)
    int32 CurrentRunAlcoholConsumed;                                                  // 0x0258 (size: 0x4)
    int32 CurrentSoulCapacity;                                                        // 0x0264 (size: 0x4)
    int32 CurrentSoulVariety;                                                         // 0x0268 (size: 0x4)
    int32 CurrentRound;                                                               // 0x026C (size: 0x4)
    int32 ClearedRound;                                                               // 0x0270 (size: 0x4)
    int32 CurrentLevelWinCount;                                                       // 0x0274 (size: 0x4)
    int32 InitialActiveTrickCount;                                                    // 0x0278 (size: 0x4)
    int32 InitialActiveTrickCountBonus;                                               // 0x027C (size: 0x4)
    TMap<int32, int32> CurrentEachRoundWinCounts;                                     // 0x0280 (size: 0x50)
    class UBCS_MainGameRuleDataAsset* MainGameRule;                                   // 0x02D0 (size: 0x8)
    class UDataTable* PlayerLevelDataTable;                                           // 0x02D8 (size: 0x8)
    TArray<UBCS_DrinkDataAsset*> UnlockedDrinks;                                      // 0x02E0 (size: 0x10)
    TArray<UBCS_SkillItemDataAsset*> UnlockedSkillItems;                              // 0x02F0 (size: 0x10)
    TArray<UBCS_SkillItemDataAsset*> CurrentSkillItems;                               // 0x0300 (size: 0x10)
    TArray<UBCS_SkillItemDataAsset*> RetiredSkillItems;                               // 0x0310 (size: 0x10)
    class UBCS_SkillItemDataAsset* LastRemovedTrick;                                  // 0x0320 (size: 0x8)
    class UBCS_SkillItemDataAsset* LastRemovedTrickRetiredEvicted;                    // 0x0330 (size: 0x8)
    TMap<int32, int32> SkillItemRanks;                                                // 0x0338 (size: 0x50)
    TMap<int32, int32> SeenSkillRanks;                                                // 0x0388 (size: 0x50)
    class UBCS_SaveGame* SaveData;                                                    // 0x03D8 (size: 0x8)
    class UBCS_SaveGame* NormalSaveData;                                              // 0x03E0 (size: 0x8)
    class UBCS_SaveGame* ChallengeSaveData;                                           // 0x03E8 (size: 0x8)
    TMap<int32, UBCS_DrinkDataAsset*> DrinkCache;                                     // 0x0420 (size: 0x50)
    TMap<int32, UBCS_SkillItemDataAsset*> SkillItemCache;                             // 0x0470 (size: 0x50)

    void UnlockDrink(class UBCS_DrinkDataAsset* Drink);
    void TryAdvanceChallengeRounds(int32 SkipCount, int32 Cost);
    void StartNewGameWithDifficulty(EBCS_Difficulty Difficulty);
    void StartChallengeFromTitle();
    void ShuffleCurrentSkillItems(const TArray<UBCS_SkillItemDataAsset*>& Targets);
    void SetSkillRank(int32 SkillItemID, int32 NewRank);
    void SetPlayerLevel(int32 Value);
    void SetLP(int32 NewLP);
    void SetCurrentRoundIndex(int32 NewRoundIndex);
    void SetCurrentLevelWinCount(int32 NewLevelWinCount);
    void SetCurrentGameLevel(int32 NewGameLevel);
    void SetCoin(int32 NewCoin);
    void SetClearedRoundIndex(int32 NewClearRoundIndex);
    void SetChallengeBGMGameLevel(int32 Level);
    void SetAlcoholMax(int32 NewAlcoholMax);
    void SaveCurrentSkillItemsToSaveData();
    void RestoreCurrentSkillItemsFromSaveData();
    void ResetSkillRank(int32 SkillItemID);
    void ResetProgressForNewGame();
    void ResetLP();
    void ResetDrinkDeckHelpSeen();
    void ResetCurrentSkillItemsToInitial();
    void ResetCleardRoundIndex();
    void ResetAllSkillRanks();
    void RequestCreateInitialSaveData();
    void ReplaceCurrentSkillItem(class UBCS_SkillItemDataAsset* OldSkillItem, class UBCS_SkillItemDataAsset* NewSkillItem);
    void RemoveCurrentSkillItem(class UBCS_SkillItemDataAsset* SkillItem);
    void RefreshEffectiveAlcoholMax();
    void RankUpSkill(int32 SkillItemID);
    void PrepareNormalContinueFromTitle();
    void PrepareChallengeNewGameFromTitle();
    void PrepareChallengeContinueFromTitle();
    void NotifyCurrentSkillItemsRearranged();
    void MarkTipRead(FName ID);
    void MarkTipAcquired(FName ID);
    void MarkStartFromRetry();
    void MarkSkillItemSeen(const class UBCS_SkillItemDataAsset* SkillItem);
    void MarkRabbitMemoAcquired();
    void MarkFamWon();
    void MarkFamRuleSuggestSeen();
    void MarkDrinkDeckHelpSeen();
    void MarkChallengeSeen();
    void MarkAllUnlockedSkillItemsSeen();
    void MakeSkillItemInstance(class UBCS_SkillItemDataAsset* SkillItem, class UObject* Source);
    void LockDrink(class UBCS_DrinkDataAsset* Drink);
    void IsStartFromRetry();
    void IsSkillRankNew(const class UBCS_SkillItemDataAsset* SkillItem, int32 Rank);
    void IsSkillItemUnlocked(const class UBCS_SkillItemDataAsset* SkillItem);
    void IsSkillItemNew(const class UBCS_SkillItemDataAsset* SkillItem);
    void IsSaving();
    void IsLoading();
    void IsInChallengeMode();
    void IsEndingAchieved(int32 EndingID);
    void IsDrinkUnlocked(class UBCS_DrinkDataAsset* Drink);
    void IsDirty();
    void IsChallengeUnlocked();
    void IsChallengeSlotActive();
    void IsChallengeNew();
    void IsChallengeLevel4Battle();
    void HasSeenDrinkDeckHelp();
    void HasReadTip(FName ID);
    void HasAnyNewSkillItem();
    void HasAllSkillItems(const TArray<UBCS_SkillItemDataAsset*>& SkillItems);
    void HasAcquiredTip(FName ID);
    void HasAcquiredRabbitMemo();
    void HandleSoulModifiersChanged();
    void GetXPToNextLevel();
    void GetXPProgressInCurrentLevel(int32& OutCurrent, int32& OutRequired);
    void GetUpcomingFamTableGameLevel();
    void GetUnlockedSkillItems();
    void GetUnlockedDrinks();
    void GetTotalXP();
    void GetSoulVariety();
    void GetSoulCapacity();
    void GetSkillRankByAsset(const class UBCS_SkillItemDataAsset* SkillItem);
    void GetSkillRank(int32 SkillItemID);
    void GetRunAlcoholConsumed();
    void GetRoundWinCount(int32 RoundIndex);
    void GetRemainingHandCapacity();
    void GetRawTotalXP();
    void GetPlayerLevel();
    void GetMaxPlayerLevel();
    void GetMaxLP();
    void GetMaxGameLevel();
    void GetLP();
    void GetLevelUpParamDiff(int32 OldLevel, int32 NewLevel);
    void GetLevelParams(int32 Level);
    void GetLastSavedTime();
    void GetInitialActiveTrickCountBonus();
    void GetInitialActiveTrickCount();
    void GetHandOverflowCount();
    void GetHandLimit();
    void GetGameLevelData(int32 Level);
    void GetFamTableGameLevel();
    void GetEffectiveTotalXP();
    void GetEachRoundWinCounts();
    void GetDifficultyPreview(EBCS_Difficulty Difficulty);
    void GetDifficulty();
    void GetCurrentSkillItemsWithUsableTrick();
    void GetCurrentSkillItems();
    void GetCurrentSkillItemIDs();
    void GetCurrentRoundIndex();
    void GetCurrentLevelWinCount();
    void GetCurrentLevelRoundIndex();
    void GetCurrentLevelData();
    void GetCurrentGameLevelData();
    void GetCurrentGameLevel();
    void GetCumulativeXPTable(EBCS_Difficulty Difficulty);
    void GetCoin();
    void GetClearedRoundIndex();
    void GetChallengeStartMapOptions();
    void GetChallengeContinueLabel();
    void GetChallengeBGMGameLevel();
    void GetBaseHandLimit();
    void GetBaseAlcoholMax();
    void GetAlcoholMax();
    void GetAchievedEndingIDs();
    void GetAchievedEndingCount();
    void DoesSaveDataExist();
    void DoesChallengeSaveExist();
    void DiscardCurrentSkillItems(const TArray<UBCS_SkillItemDataAsset*>& Items);
    void DeleteSaveData();
    void DecreaseLP();
    void ClearCurrentSkillItems();
    void ChangeAllCurrentSkillItemsByRandom(bool bUseRandomDrawRate);
    void CanAdvanceChallengeRounds(int32 SkipCount);
    void CanAddCurrentSkillItem();
    void AsyncSaveData();
    void ApplyGameOverGrowth();
    void AdvanceToNextRound();
    void AdvanceClearedRoundIndex();
    void AddRunAlcoholConsumed(int32 Value);
    void AddPlayerLevel(int32 Value);
    void AddLP(int32 DeltaLP);
    void AddCurrentSkillItemAllowOverLimit(class UBCS_SkillItemDataAsset* SourceSkillItem);
    void AddCurrentSkillItem(class UBCS_SkillItemDataAsset* SkillItem);
    void AddCoin(int32 DeltaCoin);
    void AddBattleXP(int32 TotalAlcoholConsumed);
    void AddAlcoholMax(int32 DeltaAlcoholMax);
    void AchieveEnding(int32 EndingID);
}; // Size: 0x510

class UBCS_PostProcessDarkBlendable : public UDataAsset
{
    class UMaterialInterface* Material;                                               // 0x0030 (size: 0x8)
    float DarkAdd;                                                                    // 0x0038 (size: 0x4)
    float NoiseAdd;                                                                   // 0x003C (size: 0x4)
    float NoiseSpeed;                                                                 // 0x0040 (size: 0x4)

}; // Size: 0x48

class UBCS_RewardEffect : public UBCS_InstancedObject
{
}; // Size: 0x60

class UBCS_RewardEffect_AcquireSoul : public UBCS_RewardEffect
{
    FName SoulID;                                                                     // 0x0060 (size: 0x8)

}; // Size: 0x98

class UBCS_RewardEffect_AddCoin : public UBCS_RewardEffect
{
    int32 AddCoinAmount;                                                              // 0x0060 (size: 0x4)

}; // Size: 0x68

class UBCS_RewardEffect_AddInitialActiveTrickCount : public UBCS_RewardEffect
{
    int32 AddInitialAmount;                                                           // 0x0060 (size: 0x4)

}; // Size: 0x68

class UBCS_RewardEffect_AddPlayerLimit : public UBCS_RewardEffect
{
    int32 AddLimitAmount;                                                             // 0x0060 (size: 0x4)

}; // Size: 0x68

class UBCS_RewardEffect_EventScript : public UBCS_RewardEffect
{
    TSoftObjectPtr<class UBCS_EventScriptDataAsset> EventScript;                      // 0x0060 (size: 0x28)

}; // Size: 0x88

class UBCS_RewardEffect_ReduceFamLimit : public UBCS_RewardEffect
{
    int32 ReduceLimitAmount;                                                          // 0x0060 (size: 0x4)

}; // Size: 0x68

class UBCS_RewardEffect_RunChobiScript : public UBCS_RewardEffect
{
    TSoftObjectPtr<class UCBS_ScriptAsset> Script;                                    // 0x0060 (size: 0x28)

}; // Size: 0x98

class UBCS_RewardEffect_UnlockDrink : public UBCS_RewardEffect
{
    class UBCS_DrinkDataAsset* DrinkToUnlock;                                         // 0x0060 (size: 0x8)

}; // Size: 0x68

class UBCS_RunSkillWidget : public UUserWidget
{
    class UCBS_ScriptAsset* SkillScript;                                              // 0x0340 (size: 0x8)
    class UBCS_SkipButton* SkipButton;                                                // 0x0348 (size: 0x8)
    class UImage* MovieBackImage;                                                     // 0x0350 (size: 0x8)
    class UWidget* MovieDialogue;                                                     // 0x0358 (size: 0x8)
    float SkipRightPaddingBesideBack;                                                 // 0x0360 (size: 0x4)
    class UPaperFlipbook* ActiveMovieBackFlipbook;                                    // 0x0368 (size: 0x8)
    class UPaperSprite* CurrentMovieBackSprite;                                       // 0x0370 (size: 0x8)
    class UCBS_ScriptInstance* RunningSkillScript;                                    // 0x0398 (size: 0x8)

    void StopSkillScript();
    void StartSkillScript();
    void SetSkillScriptFromItem(const class UBCS_SkillItemDataAsset* SkillItem, EBCS_SkillType SkillType);
    void SetSkillMovie(class UMediaSource* InMovie, class UCBS_ScriptAsset* InScript);
    void NotifySkillMovieFinished();
    void CancelByTrickCancel();
}; // Size: 0x498

class UBCS_SaveGame : public USaveGame
{
    int32 SaveDataVersion;                                                            // 0x0028 (size: 0x4)
    int32 ClearRoundIndex;                                                            // 0x002C (size: 0x4)
    int32 GameLevel;                                                                  // 0x0030 (size: 0x4)
    int32 LevelWinCount;                                                              // 0x0034 (size: 0x4)
    int32 ChallengeMaxStartedInternalLevel;                                           // 0x0038 (size: 0x4)
    int32 ChallengeBattleRound;                                                       // 0x003C (size: 0x4)
    bool bChallengeBattleUsesLevel4;                                                  // 0x0040 (size: 0x1)
    int32 ChallengeBGMGameLevel;                                                      // 0x0044 (size: 0x4)
    TMap<int32, int32> EachRoundWinCounts;                                            // 0x0048 (size: 0x50)
    TArray<int32> UnlockedDrinkIDs;                                                   // 0x0098 (size: 0x10)
    TArray<int32> CurrentSkillItemIDs;                                                // 0x00A8 (size: 0x10)
    TMap<int32, int32> SkillItemRanks;                                                // 0x00B8 (size: 0x50)
    TMap<int32, int32> SeenSkillRanks;                                                // 0x0108 (size: 0x50)
    TArray<int32> AchievedEndingIDs;                                                  // 0x0158 (size: 0x10)
    TArray<int32> EndingIDsReachedThisRun;                                            // 0x0168 (size: 0x10)
    bool bHasSeenFamRuleSuggest;                                                      // 0x0178 (size: 0x1)
    bool bHasSeenDrinkDeckHelp;                                                       // 0x0179 (size: 0x1)
    bool bHasSeenFirstPlayHelp;                                                       // 0x017A (size: 0x1)
    bool bHasSeenLevelHelp;                                                           // 0x017B (size: 0x1)
    bool bHasSeenFamTrickHelp;                                                        // 0x017C (size: 0x1)
    bool bHasAcquiredRabbitMemo;                                                      // 0x017D (size: 0x1)
    TArray<FName> AcquiredTipIDs;                                                     // 0x0180 (size: 0x10)
    TArray<FName> ReadTipIDs;                                                         // 0x0190 (size: 0x10)
    TArray<FName> SeenPaintingIDs;                                                    // 0x01A0 (size: 0x10)
    bool bHasPressedChallengeButton;                                                  // 0x01B0 (size: 0x1)
    bool bFamInRoom;                                                                  // 0x01B1 (size: 0x1)
    bool bFamRoomMorningTalkPending;                                                  // 0x01B2 (size: 0x1)
    int32 OneNightCount;                                                              // 0x01B4 (size: 0x4)
    bool bHasWonAgainstFam;                                                           // 0x01B8 (size: 0x1)
    int32 AlcoholMax;                                                                 // 0x01BC (size: 0x4)
    int32 PersistentAlcoholMaxBonus;                                                  // 0x01C0 (size: 0x4)
    int32 Coins;                                                                      // 0x01C4 (size: 0x4)
    int32 LP;                                                                         // 0x01C8 (size: 0x4)
    int32 InitialActiveTrickCount;                                                    // 0x01CC (size: 0x4)
    int32 PlayerLevel;                                                                // 0x01D0 (size: 0x4)
    int32 TotalXP;                                                                    // 0x01D4 (size: 0x4)
    EBCS_Difficulty Difficulty;                                                       // 0x01D8 (size: 0x1)
    int32 RunAlcoholConsumed;                                                         // 0x01DC (size: 0x4)
    bool bBarDrinkBonusPending;                                                       // 0x01E0 (size: 0x1)
    FDateTime LastSavedTime;                                                          // 0x01E8 (size: 0x8)
    TMap<FName, int32> AcquiredSoulCounts;                                            // 0x01F0 (size: 0x50)
    TArray<FName> OwnedKeyItemIDs;                                                    // 0x0240 (size: 0x10)
    TArray<FName> EverAcquiredKeyItemIDs;                                             // 0x0250 (size: 0x10)
    TArray<FName> PendingNextRoundSoulIDs;                                            // 0x0260 (size: 0x10)
    TArray<FName> RecentAcquiredSoulIDs;                                              // 0x0270 (size: 0x10)
    FBCS_SearchSaveState SearchState;                                                 // 0x0280 (size: 0x50)

}; // Size: 0x2D0

class UBCS_ScreenEffectWidget : public UUserWidget
{
    class UCanvasPanel* GlowCanvas;                                                   // 0x0328 (size: 0x8)
    class UCanvasPanelSlot* GlowFrameSlot;                                            // 0x0330 (size: 0x8)
    class UImage* WhiteImage;                                                         // 0x0338 (size: 0x8)
    class UImage* NoiseImage;                                                         // 0x0340 (size: 0x8)
    class UTexture2D* HaloTexture;                                                    // 0x0348 (size: 0x8)
    class UTexture2D* NoiseTexture;                                                   // 0x0350 (size: 0x8)
    TArray<FBCS_ScreenGlowLayer> Glows;                                               // 0x0358 (size: 0x10)

}; // Size: 0x3D0

class UBCS_ScreenImageWidget : public UUserWidget
{
    class UImage* ScreenImage;                                                        // 0x0328 (size: 0x8)
    class UCanvasPanelSlot* ImageSlot;                                                // 0x0330 (size: 0x8)
    class UCanvasPanelSlot* FrameSlot;                                                // 0x0338 (size: 0x8)
    class UTexture2D* ImageTexture;                                                   // 0x0340 (size: 0x8)

}; // Size: 0x380

class UBCS_SearchModeCharacterDataAsset : public UDataAsset
{
    FInstancedPropertyBag PropertyBag;                                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_SearchModeSubsystem : public UBCS_GamePhaseSubsystem
{
    TWeakObjectPtr<class ABCS_SearchModeCharacter> SearchModePlayer;                  // 0x0060 (size: 0x8)
    TWeakObjectPtr<class ABCS_Drinker_Player> MainGamePlayer;                         // 0x0068 (size: 0x8)
    bool bIsWon;                                                                      // 0x0070 (size: 0x1)
    int32 MaxSearchCount;                                                             // 0x0074 (size: 0x4)
    int32 CurrentCanSearchCount;                                                      // 0x0078 (size: 0x4)
    FBCS_SearchModeSubsystemOnSearchCountChanged OnSearchCountChanged;                // 0x0080 (size: 0x10)
    void OnSearchCountChangedDelegate(int32 OldValue, int32 NewValue);
    FBCS_SearchModeSubsystemOnMaxSearchCountChanged OnMaxSearchCountChanged;          // 0x0090 (size: 0x10)
    void OnMaxSearchCountChangedDelegate(int32 OldValue, int32 NewValue);
    FBCS_SearchModeSubsystemOnSearchExhausted OnSearchExhausted;                      // 0x00A0 (size: 0x10)
    void OnSearchExhaustedDelegate();
    TArray<ABCS_InteractObject*> InteractObjects;                                     // 0x00B0 (size: 0x10)
    class ABCS_InteractObject* CurrentInteractingObject;                              // 0x00C0 (size: 0x8)
    bool bIsEventScene;                                                               // 0x00C8 (size: 0x1)
    TMap<EBCS_SearchModeInteractPointID, UBCS_InteractPointDataAsset*> InteractPointCache; // 0x0108 (size: 0x50)
    TArray<FBCS_KeyItemFadeSlot> KeyItemFadeSlots;                                    // 0x0160 (size: 0x10)
    TArray<FBCS_PaintingBlankedMesh> PaintingBlankedMeshes;                           // 0x02F8 (size: 0x10)

    void Start(bool bWin, bool bEventScene);
    void SkipNextSearchCostReduction();
    void SetKeyItemDisplaysForceHidden(bool bHidden);
    void ResumeFromSave();
    void RefreshSoulInteractPoints();
    void RefreshKeyItemDisplays();
    void ReduceSearchCount();
    void OnUpdateAlcohol(class ABCS_Drinker* Drinker);
    void IsSkippingNextSearchCostReduction();
    void IsResumedFromSave();
    void IsRabbitFoundInSearch();
    void IsLoseSearch();
    void IsCanSearch();
    void HandleSoulAcquired(class UBCS_SoulDataAsset* AcquiredSoul);
    void HandleProgressLoadedForPaintings(bool bSuccess);
    void HandleKeyItemsChanged();
    void HandleInteractPointRewardRejected(class ABCS_InteractObjectReward* InteractObjectReward);
    void HandleEndingAchievedForPaintings(int32 AchievedEndingID);
    void HandleCoinChanged(int32 OldCoin, int32 NewCoin);
    void GetActiveRabbitSpot();
    void ForceEndSearch();
    void FindInteractObject(EBCS_SearchModeInteractPointID InteractPointID);
    void CanResumeFromSave();
    void ActivateInteractPointsByWin();
    void ActivateInteractPointsByLose();
    void ActivateInteractPoints(TMap<EBCS_SearchModeInteractPointID, FBCS_SearchModeInteractPointData> AvailableInteractPointMap);
}; // Size: 0x358

class UBCS_SettingChoiceButton : public UUINavComponent
{
    class UWidget* SelectedImage;                                                     // 0x0908 (size: 0x8)

    void SetChoiceSelected(bool bSelected);
    void OnChoiceSelectedChanged(bool bSelected);
    void IsChoiceSelected();
}; // Size: 0x918

class UBCS_SettingConfirmDialog : public UBCS_MenuRootWidget
{
    class UUINavComponent* YesButton;                                                 // 0x0578 (size: 0x8)
    class UUINavComponent* NoButton;                                                  // 0x0580 (size: 0x8)
    class UTextBlock* MessageText;                                                    // 0x0588 (size: 0x8)
    bool bAnswerOnClick;                                                              // 0x0590 (size: 0x1)
    bool bModalWhileOpen;                                                             // 0x0591 (size: 0x1)
    bool bSimpleButtonHighlight;                                                      // 0x0592 (size: 0x1)
    bool bStartWithoutSelection;                                                      // 0x0593 (size: 0x1)
    class USoundBase* OpenSound;                                                      // 0x0598 (size: 0x8)
    FName YesButtonName;                                                              // 0x05A0 (size: 0x8)
    FName NoButtonName;                                                               // 0x05A8 (size: 0x8)

    void SubmitAnswer(bool bApply);
    void SetMessage(const FText& Message);
}; // Size: 0x5C0

class UBCS_SettingMenuWidget : public UBCS_MenuRootWidget
{
    class UUINavComponent* DecideButton;                                              // 0x0560 (size: 0x8)
    class UUINavComponent* BackButton;                                                // 0x0568 (size: 0x8)
    class UUINavComponent* DefaultButton;                                             // 0x0570 (size: 0x8)
    class UUINavComponent* ControllerConfigButton;                                    // 0x0578 (size: 0x8)
    class UTextBlock* DescriptionText;                                                // 0x0580 (size: 0x8)
    class UPanelWidget* LanguageButtonPanel;                                          // 0x0588 (size: 0x8)
    TArray<FText> TabDescriptions;                                                    // 0x0590 (size: 0x10)
    TSubclassOf<class UBCS_SettingChoiceButton> LanguageButtonClass;                  // 0x05A0 (size: 0x8)
    int32 LanguageColumns;                                                            // 0x05A8 (size: 0x4)
    TSubclassOf<class UBCS_SettingOptionList> OptionListClass;                        // 0x05B0 (size: 0x8)
    TSubclassOf<class UBCS_SettingConfirmDialog> ConfirmDialogClass;                  // 0x05B8 (size: 0x8)
    class UBCS_ViewModel_Setting* ViewModel;                                          // 0x05C0 (size: 0x8)
    TArray<UBCS_SettingOptionRow*> OptionRows;                                        // 0x05F0 (size: 0x10)
    TArray<UBCS_SettingVolumeRow*> VolumeRows;                                        // 0x0600 (size: 0x10)
    TArray<UBCS_SettingChoiceButton*> LanguageButtons;                                // 0x0610 (size: 0x10)

    void ResetCurrentTabToDefaults();
    void RequestClose();
    void OpenControllerConfig();
    void OnSettingValuesChanged();
    void HandleTabClicked();
    void HandlePendingChanged();
    void HandleKeyboardInputTypeChanged(EInputType InputType);
    void GetSettingViewModel();
    void GetCurrentTab();
    void Decide();
}; // Size: 0x648

class UBCS_SettingOptionList : public UBCS_MenuRootWidget
{
    class UPanelWidget* ItemPanel;                                                    // 0x0560 (size: 0x8)
    class UWidget* ListRoot;                                                          // 0x0568 (size: 0x8)
    class UScrollBox* ItemScrollBox;                                                  // 0x0570 (size: 0x8)
    TSubclassOf<class UBCS_SettingChoiceButton> ItemClass;                            // 0x0578 (size: 0x8)
    float ScreenBottomMargin;                                                         // 0x0580 (size: 0x4)
    class UBCS_ViewModel_Setting* ViewModel;                                          // 0x0588 (size: 0x8)
    TArray<UBCS_SettingChoiceButton*> Items;                                          // 0x0590 (size: 0x10)

}; // Size: 0x5B0

class UBCS_SettingOptionRow : public UUINavHorizontalComponent
{
    EBCS_SettingItem Item;                                                            // 0x0930 (size: 0x1)
    class UTextBlock* ValueText;                                                      // 0x0938 (size: 0x8)

}; // Size: 0x948

class UBCS_SettingTabButton : public UUINavSectionButton
{
    class UWidget* SelectedImage;                                                     // 0x0330 (size: 0x8)
    class UWidget* FocusImage;                                                        // 0x0338 (size: 0x8)

    void SetTabSelected(bool bSelected);
    void OnTabSelectedChanged(bool bSelected);
    void OnTabFocusChanged(bool bFocused);
    void HandleSectionUnhovered();
    void HandleSectionHovered();
}; // Size: 0x6D8

class UBCS_SettingVolumeRow : public UUINavSlider
{
    EBCS_SettingItem Item;                                                            // 0x09A0 (size: 0x1)
    class USoundBase* ValueChangedSound;                                              // 0x09A8 (size: 0x8)
    FLinearColor AdjustHandleColor;                                                   // 0x09B0 (size: 0x10)
    FLinearColor AdjustBarColor;                                                      // 0x09C0 (size: 0x10)
    class UButton* LeftArrowButton;                                                   // 0x09D0 (size: 0x8)
    class UButton* RightArrowButton;                                                  // 0x09D8 (size: 0x8)

    void OnAdjustingChanged(bool bNowAdjusting);
    void HandleValueChanged();
    void HandleRightArrowClicked();
    void HandleLeftArrowClicked();
}; // Size: 0x9F0

class UBCS_SkillDataFunctionLibrary : public UBlueprintFunctionLibrary
{

    void GetSkillRankData(const FBCS_SkillData& SkillData, int32 Rank, FBCS_SkillRankData& Out);
    void GetSkillEffects(const FBCS_SkillData& SkillData, int32 Rank);
    void GetSkillDescriptionMain(const FBCS_SkillData& SkillData, int32 Rank);
    void GetMaxSkillRank();
    void GetEffectiveTrickRequiredAlcohol(const class UObject* WorldContextObject, const class UBCS_SkillItemDataAsset* SkillItem);
    void GetEffectiveTrickRank(const class UObject* WorldContextObject, const class UBCS_SkillItemDataAsset* SkillItem);
}; // Size: 0x28

class UBCS_SkillEffect : public UBCS_InstancedObject
{
    bool bActivateAfterSkillMovie;                                                    // 0x0060 (size: 0x1)
    TWeakObjectPtr<class ABCS_Drinker> Owner;                                         // 0x0064 (size: 0x8)
    class UBCS_SkillItemDataAsset* OwnerSkillItem;                                    // 0x0070 (size: 0x8)

}; // Size: 0x78

class UBCS_SkillEffectSelector_Random : public UBCS_SkillEffect
{
    TArray<FBCS_SkillEffectSelectorRandomOption> Options;                             // 0x0078 (size: 0x10)

}; // Size: 0x88

class UBCS_SkillEffectSelector_WeightedRandom : public UBCS_SkillEffectSelector_Random
{
}; // Size: 0x88

class UBCS_SkillEffect_ActivateDirectorAbility : public UBCS_SkillEffect_DirectorAbilityBase
{
    TSubclassOf<class UGameplayAbility> AbilityClass;                                 // 0x0078 (size: 0x8)
    float EventMagnitude;                                                             // 0x0080 (size: 0x4)

}; // Size: 0x88

class UBCS_SkillEffect_ActivateDirectorAbility_Fam : public UBCS_SkillEffect_DirectorAbilityBase
{
    TSubclassOf<class UBCS_FamSkillGameplayAbility> FamAbilityClass;                  // 0x0078 (size: 0x8)
    float EventMagnitude;                                                             // 0x0080 (size: 0x4)

}; // Size: 0x88

class UBCS_SkillEffect_DirectorAbilityBase : public UBCS_SkillEffect
{
}; // Size: 0x78

class UBCS_SkillEffect_ReturnLowestAlcoholGlassToDeck : public UBCS_SkillEffect
{
}; // Size: 0x78

class UBCS_SkillGameplayAbility : public UBCS_GameplayAbility
{
    FGameplayTagContainer ListenEventTags;                                            // 0x0478 (size: 0x20)
    FGameplayTagContainer EndAbilityEventTags;                                        // 0x0498 (size: 0x20)

    void OnSkillAbilityEnded(bool bWasCancelled);
    void OnSkillAbilityActivated(const FGameplayEventData& TriggerEventData);
    void OnGameplayEventReceived(FGameplayTag EventTag, const FGameplayEventData& EventData);
}; // Size: 0x4E8

class UBCS_SkillItemDataAsset : public UDataAsset
{
    bool bIsEnabled;                                                                  // 0x0030 (size: 0x1)
    bool bIsSpecial;                                                                  // 0x0031 (size: 0x1)
    int32 SkillItemID;                                                                // 0x0034 (size: 0x4)
    FText ItemName;                                                                   // 0x0038 (size: 0x10)
    class UTexture2D* Icon;                                                           // 0x0048 (size: 0x8)
    TSoftObjectPtr<class UTexture2D> DescriptionImage;                                // 0x0050 (size: 0x28)
    float DescriptionImageScale;                                                      // 0x0078 (size: 0x4)
    int32 RandomDrawRate;                                                             // 0x007C (size: 0x4)
    float HandCountDrawDecay;                                                         // 0x0080 (size: 0x4)
    int32 RequiredAlcohol;                                                            // 0x0084 (size: 0x4)
    bool bRequiredAlcoholIsPercentage;                                                // 0x0088 (size: 0x1)
    TArray<int32> RankRequiredAlcohol;                                                // 0x0090 (size: 0x10)
    EBCS_RankRequiredAlcoholMode RankRequiredAlcoholMode;                             // 0x00A0 (size: 0x1)
    bool bCanSelect;                                                                  // 0x00A1 (size: 0x1)
    bool bRequiresUnopenedGlass;                                                      // 0x00A2 (size: 0x1)
    bool bAutoRemove;                                                                 // 0x00A3 (size: 0x1)
    int32 AutoRemoveRemainTurn;                                                       // 0x00A4 (size: 0x4)
    TMap<EBCS_SkillType, FBCS_SkillData> SkillDataMap;                                // 0x00A8 (size: 0x50)
    TSoftObjectPtr<class UPaperFlipbook> MovieBackFlipbook;                           // 0x00F8 (size: 0x28)
    bool bNoFadeOnMovieFinish;                                                        // 0x0120 (size: 0x1)
    class UObject* Source;                                                            // 0x0128 (size: 0x8)
    bool bIsSealed;                                                                   // 0x0130 (size: 0x1)
    bool bIsFaceDown;                                                                 // 0x0131 (size: 0x1)

    void HasUsableTrick();
    void ActiveSkillsAtRank(class UObject* WorldContextObject, EBCS_SkillType SkillType, int32 Rank);
    void ActiveSkills(class UObject* WorldContextObject, EBCS_SkillType SkillType);
}; // Size: 0x138

class UBCS_SkillItemDeckDataAsset : public UDataAsset
{
    TArray<FBCS_FamSkillItemDeckItem> DeckItems;                                      // 0x0028 (size: 0x10)

    void GetRandomSkillItemDataAsset(int32 CurrentRoundIndex);
}; // Size: 0x38

class UBCS_SkipButton : public UUserWidget
{
    EBCS_SkipButtonInputMode InputMode;                                               // 0x0328 (size: 0x1)
    FBCS_SkipButtonOnSkipRequested OnSkipRequested;                                   // 0x0348 (size: 0x10)
    void BCS_OnSkipRequested();
    class UButton* SkipButton;                                                        // 0x0358 (size: 0x8)
    class UTextBlock* LabelText;                                                      // 0x0360 (size: 0x8)

    void SetSkipAvailable(bool bAvailable);
    void ResetSkip();
    void RequestSkip(FName Source);
    void OnNavigationFocusChanged(bool bFocused);
    void IsSkipPressed();
    void IsSkipAvailable();
    void IsFocusedByNavigation();
    void HandleInputTypeChanged(EInputType NewInputType);
    void HandleButtonClicked();
}; // Size: 0x718

class UBCS_SoulDataAsset : public UDataAsset
{
    bool bIsEnabled;                                                                  // 0x0030 (size: 0x1)
    FName SoulID;                                                                     // 0x0034 (size: 0x8)
    EBCS_SoulCategory Category;                                                       // 0x003C (size: 0x1)
    FText SoulName;                                                                   // 0x0040 (size: 0x10)
    FText DescriptionMain;                                                            // 0x0050 (size: 0x10)
    FText DescriptionSub;                                                             // 0x0060 (size: 0x10)
    FText AcceptDescription;                                                          // 0x0070 (size: 0x10)
    FText ChoiceAcceptText;                                                           // 0x0080 (size: 0x10)
    FText ChoiceRejectText;                                                           // 0x0090 (size: 0x10)
    TSoftObjectPtr<class UPaperFlipbook> IconFlipbook;                                // 0x00A0 (size: 0x28)
    TSoftObjectPtr<class UPaperFlipbook> MenuIconFlipbook;                            // 0x00C8 (size: 0x28)
    int32 RequiredCoin;                                                               // 0x00F0 (size: 0x4)
    int32 DrawWeight;                                                                 // 0x00F4 (size: 0x4)
    FName DrawSeriesID;                                                               // 0x00F8 (size: 0x8)
    EBCS_SoulSearchResult AppearOn;                                                   // 0x0100 (size: 0x1)
    FBCS_SoulAppearCondition AppearCondition;                                         // 0x0108 (size: 0x38)
    bool bGuaranteedWhenAvailable;                                                    // 0x0140 (size: 0x1)
    TArray<EBCS_SearchModeInteractPointID> FixedSpotCandidates;                       // 0x0148 (size: 0x10)
    TArray<FName> SupersedesSoulIDs;                                                  // 0x0158 (size: 0x10)
    FBCS_SoulAcquireEffect AcquireEffect;                                             // 0x0168 (size: 0x38)
    TSoftObjectPtr<class UCBS_ScriptAsset> AcquireScript;                             // 0x01A0 (size: 0x28)
    FBCS_SoulPassiveEffect PassiveEffect;                                             // 0x01C8 (size: 0xC)
    FBCS_SoulNextRoundEffect NextRoundEffect;                                         // 0x01D8 (size: 0x38)

}; // Size: 0x210

class UBCS_SoulIconLease : public UObject
{
}; // Size: 0x28

class UBCS_SoulResultIcon : public UUserWidget
{
    class UImage* SoulIcon;                                                           // 0x0328 (size: 0x8)
    class UBCS_SoulDataAsset* Soul;                                                   // 0x0330 (size: 0x8)
    class UPaperSprite* CurrentSprite;                                                // 0x0338 (size: 0x8)
    FSlateBrush DefaultSoulIconBrush;                                                 // 0x0340 (size: 0xB0)

}; // Size: 0x400

class UBCS_SoulResultWidget : public UBCS_MenuRootWidget
{
    FBCS_SoulResultWidgetOnConfirmed OnConfirmed;                                     // 0x0560 (size: 0x10)
    void BCS_OnSoulResultConfirmed();
    class UTextBlock* AlcoholMaxValueText;                                            // 0x0570 (size: 0x8)
    class UTextBlock* AlcoholMaxBonusText;                                            // 0x0578 (size: 0x8)
    class UTextBlock* LPValueText;                                                    // 0x0580 (size: 0x8)
    class UTextBlock* InitialHandValueText;                                           // 0x0588 (size: 0x8)
    class UTextBlock* InitialHandBonusText;                                           // 0x0590 (size: 0x8)
    class UTextBlock* HandLimitValueText;                                             // 0x0598 (size: 0x8)
    class UTextBlock* HandLimitBonusText;                                             // 0x05A0 (size: 0x8)
    class UPanelWidget* SoulPanel;                                                    // 0x05A8 (size: 0x8)
    class UUINavComponent* OkButton;                                                  // 0x05B0 (size: 0x8)
    class UWidget* SoulPopup;                                                         // 0x05B8 (size: 0x8)
    class UTextBlock* SoulPopupNameText;                                              // 0x05C0 (size: 0x8)
    class UTextBlock* SoulPopupDescriptionText;                                       // 0x05C8 (size: 0x8)
    class UWidgetAnimation* In;                                                       // 0x05D0 (size: 0x8)
    FText BonusFormat;                                                                // 0x05D8 (size: 0x10)
    TSubclassOf<class UBCS_SoulResultIcon> SoulIconClass;                             // 0x05E8 (size: 0x8)
    TSubclassOf<class UBCS_GameMenuSoulButton> SoulButtonClass;                       // 0x05F0 (size: 0x8)
    TArray<UBCS_GameMenuSoulButton*> SoulButtons;                                     // 0x0600 (size: 0x10)

    void Confirm();
}; // Size: 0x630

class UBCS_SoulSubsystem : public UGameInstanceSubsystem
{
    FBCS_SoulSubsystemOnSoulAcquired OnSoulAcquired;                                  // 0x0048 (size: 0x10)
    void BCS_OnSoulAcquiredDelegate(class UBCS_SoulDataAsset* AcquiredSoul);
    FBCS_SoulSubsystemOnKeyItemsChanged OnKeyItemsChanged;                            // 0x0058 (size: 0x10)
    void BCS_OnKeyItemsChangedDelegate();
    FBCS_SoulSubsystemOnSoulModifiersChanged OnSoulModifiersChanged;                  // 0x0068 (size: 0x10)
    void BCS_OnSoulModifiersChangedDelegate();
    TMap<FName, int32> AcquiredSoulCounts;                                            // 0x0078 (size: 0x50)
    TArray<FName> OwnedKeyItemIDs;                                                    // 0x00C8 (size: 0x10)
    TArray<FName> EverAcquiredKeyItemIDs;                                             // 0x00D8 (size: 0x10)
    TArray<FName> KeyItemsReturnedThisWin;                                            // 0x00E8 (size: 0x10)
    TArray<FName> KeyItemsSpitThisWin;                                                // 0x00F8 (size: 0x10)
    TArray<FName> PendingNextRoundSoulIDs;                                            // 0x0108 (size: 0x10)
    TArray<FName> RecentAcquiredSoulIDs;                                              // 0x0118 (size: 0x10)
    FBCS_SoulAcquireTrickChanges LastAcquireTrickChanges;                             // 0x0128 (size: 0x18)
    TMap<EBCS_SearchModeInteractPointID, FName> SearchAssignments;                    // 0x0140 (size: 0x50)
    class UObject* SearchIconBorrower;                                                // 0x0190 (size: 0x8)
    FBCS_SoulModifierTotals CachedPassiveTotals;                                      // 0x0248 (size: 0x68)
    FBCS_SoulModifierTotals ActiveRoundTotals;                                        // 0x02B0 (size: 0x68)
    TMap<FName, UBCS_SoulDataAsset*> SoulCache;                                       // 0x0320 (size: 0x50)
    TMap<FName, UBCS_KeyItemDataAsset*> KeyItemCache;                                 // 0x0370 (size: 0x50)

    void WriteToSaveData(class UBCS_SaveGame* SaveData);
    void TryAdvanceGameLevelOnRoundStart();
    void SetDisableAutoLevelAdvance(bool bDisable);
    void ReturnKeyItemOnCurrentWin(FName KeyItemID);
    void ResetRunState();
    void RemoveKeyItem(FName KeyItemID);
    void ReadFromSaveData(const class UBCS_SaveGame* SaveData);
    void NotifyFamDefeatedBySkillItem(const class UBCS_SkillItemDataAsset* SkillItem);
    void MakeInteractPointData(const class UBCS_SoulDataAsset* Soul);
    void IsSoulAcquired(FName SoulID);
    void IsRoundEffectsActive();
    void IsFinalLevelCleared();
    void HasKeyItem(FName KeyItemID);
    void HasEverAcquiredKeyItem(FName KeyItemID);
    void HandleSearchStarted(bool bWin);
    void GrantKeyItem(FName KeyItemID);
    void GetSpecialDrinkRateMultiplier(int32 DrinkID);
    void GetSoulIconFlipbook(class UBCS_SoulDataAsset* Soul);
    void GetSoulAcquiredCount(FName SoulID);
    void GetSearchAssignments();
    void GetRoundTotals();
    void GetRoundCoinGainedMultiplier();
    void GetRoundAlcoholMaxBonus();
    void GetRecentAcquiredSouls();
    void GetPendingNextRoundAlcoholMaxBonus();
    void GetPassiveTotals();
    void GetPassiveAlcoholMaxBonus();
    void GetOwnedKeyItems();
    void GetHandLimitBonus();
    void GetFreeChangeCount();
    void GetEffectiveRequiredCoin(const class UBCS_SoulDataAsset* Soul);
    void GetDisableAutoLevelAdvance();
    void GetAssignedSoul(EBCS_SearchModeInteractPointID SpotID);
    void GetAllSouls();
    void GetAllKeyItems();
    void FindSoulByID(FName SoulID);
    void FindKeyItemByID(FName KeyItemID);
    void DebugSetSoulAcquiredCount(FName SoulID, int32 Count);
    void DebugClearAll();
    void ClearSearchAssignments();
    void CanAcquireSoul(FName SoulID);
    void BuildSearchAssignments(bool bWin);
    void AcquireSoul(FName SoulID);
}; // Size: 0x3C8

class UBCS_SoulTrickHelpDialogWidget : public UBCS_MenuRootWidget
{
    FBCS_SoulTrickHelpDialogWidgetOnClosed OnClosed;                                  // 0x0560 (size: 0x10)
    void BCS_OnSoulTrickHelpClosed();
    class UPanelWidget* RankPanelBox;                                                 // 0x0570 (size: 0x8)
    class UUINavComponent* OkButton;                                                  // 0x0578 (size: 0x8)
    class UImage* TrickImage;                                                         // 0x0580 (size: 0x8)
    TSubclassOf<class UBCS_TrickRankPanel> RankPanelClass;                            // 0x0588 (size: 0x8)
    int32 MinSkillItemID;                                                             // 0x0590 (size: 0x4)
    int32 MaxSkillItemID;                                                             // 0x0594 (size: 0x4)
    FVector2D TrickImageSize;                                                         // 0x0598 (size: 0x10)
    TArray<FText> RankLabels;                                                         // 0x05A8 (size: 0x10)
    FText RequiredAlcoholFormat;                                                      // 0x05B8 (size: 0x10)
    FText RequiredAlcoholLabel;                                                       // 0x05C8 (size: 0x10)
    FText RankNameFormat;                                                             // 0x05D8 (size: 0x10)
    float FadeInSeconds;                                                              // 0x05E8 (size: 0x4)

    void Confirm();
}; // Size: 0x618

class UBCS_SoulTrickResultWidget : public UBCS_TrickListWidget
{
    FBCS_SoulTrickResultWidgetOnConfirmed OnConfirmed;                                // 0x06C0 (size: 0x10)
    void BCS_OnSoulTrickResultConfirmed();
    class UUINavComponent* OkButton;                                                  // 0x06D0 (size: 0x8)
    class UWidget* BackGuideGlyph;                                                    // 0x06D8 (size: 0x8)
    float FadeInSeconds;                                                              // 0x06E0 (size: 0x4)

    void Confirm();
}; // Size: 0x6F8

class UBCS_StaffRollDataAsset : public UPrimaryDataAsset
{
    TArray<FBCS_StaffRollEntry> Entries;                                              // 0x0028 (size: 0x10)
    class UObject* FontObject;                                                        // 0x0038 (size: 0x8)
    int32 TitleFontSize;                                                              // 0x0040 (size: 0x4)
    int32 RoleFontSize;                                                               // 0x0044 (size: 0x4)
    int32 NameFontSize;                                                               // 0x0048 (size: 0x4)
    float LineSpacing;                                                                // 0x004C (size: 0x4)
    float SpaceHeight;                                                                // 0x0050 (size: 0x4)
    FLinearColor TextColor;                                                           // 0x0054 (size: 0x10)
    FLinearColor RoleColor;                                                           // 0x0064 (size: 0x10)
    class UDataTable* RowsTable;                                                      // 0x0078 (size: 0x8)
    FBCS_StaffRollTextStyle HeadingStyle;                                             // 0x0080 (size: 0x20)
    FBCS_StaffRollTextStyle RoleStyle;                                                // 0x00A0 (size: 0x20)
    FBCS_StaffRollTextStyle NameStyle;                                                // 0x00C0 (size: 0x20)
    TArray<FBCS_StaffRollCenterOverride> CenterOverrides;                             // 0x00E0 (size: 0x10)
    TArray<FString> NameOnlySections;                                                 // 0x00F0 (size: 0x10)
    float ColumnGap;                                                                  // 0x0100 (size: 0x4)
    float BlankRowHeight;                                                             // 0x0104 (size: 0x4)
    int32 MaxConsecutiveBlankRows;                                                    // 0x0108 (size: 0x4)
    float TargetDurationSeconds;                                                      // 0x010C (size: 0x4)
    class UTexture2D* Background;                                                     // 0x0110 (size: 0x8)
    FLinearColor BackgroundColor;                                                     // 0x0118 (size: 0x10)
    float ScrollSpeed;                                                                // 0x0128 (size: 0x4)
    float StartDelaySeconds;                                                          // 0x012C (size: 0x4)
    float EndHoldSeconds;                                                             // 0x0130 (size: 0x4)
    bool bAllowSkip;                                                                  // 0x0134 (size: 0x1)
    TSubclassOf<class UBCS_SkipButton> SkipButtonClass;                               // 0x0138 (size: 0x8)
    FVector2D SkipButtonOffset;                                                       // 0x0140 (size: 0x10)
    float SkipBGMFadeSeconds;                                                         // 0x0150 (size: 0x4)

}; // Size: 0x158

class UBCS_StaffRollWidget : public UUserWidget
{
    class UBCS_StaffRollDataAsset* RollData;                                          // 0x0328 (size: 0x8)
    class UImage* BackgroundImage;                                                    // 0x0330 (size: 0x8)
    class UCanvasPanel* Lines;                                                        // 0x0338 (size: 0x8)

}; // Size: 0x3B8

class UBCS_StatusCheckButton : public UUserWidget
{
    class UButton* OpenButton;                                                        // 0x0328 (size: 0x8)
    class UWidget* Image_Backplate;                                                   // 0x0330 (size: 0x8)
    EBCS_StatusCheckPhase Phase;                                                      // 0x0338 (size: 0x1)
    TSubclassOf<class UBCS_StatusCheckWidget> ScreenClass;                            // 0x0340 (size: 0x8)
    FLinearColor DisabledColor;                                                       // 0x0348 (size: 0x10)
    float SlideOffsetX;                                                               // 0x0358 (size: 0x4)
    float SlideInSeconds;                                                             // 0x035C (size: 0x4)
    float SlideOutSeconds;                                                            // 0x0360 (size: 0x4)

    void SetProxyHighlighted(bool bHighlighted);
    void HandleClicked();
}; // Size: 0x748

class UBCS_StatusCheckSubsystem : public UTickableWorldSubsystem
{
    FBCS_StatusCheckSubsystemOnStatusCheckChanged OnStatusCheckChanged;               // 0x0048 (size: 0x10)
    void BCS_StatusCheckChanged(bool bOpened);
    class UBCS_StatusCheckWidget* Screen;                                             // 0x0078 (size: 0x8)

    void OpenStatusCheck(TSubclassOf<class UBCS_StatusCheckWidget> ScreenClass);
    void OpenHandCheck(TSubclassOf<class UBCS_StatusCheckWidget> ScreenClass);
    void IsStatusCheckOpen();
    void IsHandCheckAvailable();
    void HandleSelectionInputModeChanged(EBCS_SelectionInputMode NewMode);
    void GetHandCardCount();
    void GetAvailablePhase();
    void CloseStatusCheck();
}; // Size: 0x150

class UBCS_StatusCheckWidget : public UBCS_MenuRootWidget
{
    class UUINavComponent* BackButton;                                                // 0x0560 (size: 0x8)

}; // Size: 0x578

class UBCS_StoreLibrary : public UBlueprintFunctionLibrary
{

    void IsEpicStore();
    void GetStore();
}; // Size: 0x28

class UBCS_SubmixEffectVoiceReflectionsPreset : public USoundEffectSubmixPreset
{
    FBCS_SubmixEffectVoiceReflectionsSettings Settings;                               // 0x00A0 (size: 0x10)

    void SetSettings(const FBCS_SubmixEffectVoiceReflectionsSettings& InSettings);
}; // Size: 0xB0

class UBCS_SystemSaveGame : public USaveGame
{
    int32 SaveDataVersion;                                                            // 0x0028 (size: 0x4)
    FString CultureName;                                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UBCS_TargetingFilterTask_InteractSide : public UTargetingFilterTask_BasicFilterTemplate
{
}; // Size: 0x28

class UBCS_TargetingFilterTask_Occluded : public UTargetingFilterTask_BasicFilterTemplate
{
    TEnumAsByte<ECollisionChannel> OcclusionChannel;                                  // 0x0028 (size: 0x1)
    bool bIgnoreInvisibleShapes;                                                      // 0x0029 (size: 0x1)
    FVector SourceOffset;                                                             // 0x0030 (size: 0x18)

}; // Size: 0x48

class UBCS_TextureArrayFrameMap : public UAssetUserData
{
    TArray<int32> FrameToSlice;                                                       // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_TipsDataAsset : public UDataAsset
{
    TArray<FBCS_TipsEntry> Entries;                                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBCS_TipsEntryButton : public UUINavComponent
{
    class UTextBlock* EntryText;                                                      // 0x0900 (size: 0x8)
    class UWidget* NewBadge;                                                          // 0x0908 (size: 0x8)

    void SetNew(bool bInNew);
    void SetEntry(FName InID, const FText& DisplayText, bool bInAcquired);
    void IsNew();
    void IsAcquired();
    void GetTipID();
}; // Size: 0x928

class UBCS_TipsListWidget : public UBCS_MenuRootWidget
{
    FBCS_TipsListWidgetOnCloseRequested OnCloseRequested;                             // 0x0560 (size: 0x10)
    void BCS_OnTipsCloseRequested();
    class UUniformGridPanel* EntryGrid;                                               // 0x0570 (size: 0x8)
    class UUINavComponent* BackButton;                                                // 0x0578 (size: 0x8)
    class UScrollBox* EntryScroll;                                                    // 0x0580 (size: 0x8)
    class UTextBlock* PageText;                                                       // 0x0588 (size: 0x8)
    class UUINavComponent* PreviousPageButton;                                        // 0x0590 (size: 0x8)
    class UUINavComponent* NextPageButton;                                            // 0x0598 (size: 0x8)
    class UBCS_TipsDataAsset* TipsData;                                               // 0x05A0 (size: 0x8)
    TSubclassOf<class UBCS_TipsEntryButton> EntryClass;                               // 0x05A8 (size: 0x8)
    int32 ColumnCount;                                                                // 0x05B0 (size: 0x4)
    int32 EntriesPerPage;                                                             // 0x05B4 (size: 0x4)
    FText UnknownText;                                                                // 0x05B8 (size: 0x10)
    FText ReadButtonText;                                                             // 0x05C8 (size: 0x10)
    class USoundBase* ReturnSound;                                                    // 0x05D8 (size: 0x8)
    class USoundBase* LockedSound;                                                    // 0x05E0 (size: 0x8)
    class USoundBase* OpenEntrySound;                                                 // 0x05E8 (size: 0x8)
    TArray<UBCS_TipsEntryButton*> EntryButtons;                                       // 0x05F0 (size: 0x10)
    class UBCS_TutorialDialogWidget* ActiveDialog;                                    // 0x0600 (size: 0x8)

    void OnReadClosed();
}; // Size: 0x618

class UBCS_TrickCardButton : public UUINavComponent
{
    class UImage* CardImage;                                                          // 0x0900 (size: 0x8)
    class UWidget* NewBadge;                                                          // 0x0908 (size: 0x8)
    class UBCS_SkillItemDataAsset* SkillItem;                                         // 0x0910 (size: 0x8)

    void SetTrick(class UBCS_SkillItemDataAsset* InItem, bool bUnlocked, class UTexture2D* BackTexture);
    void SetNew(bool bNew);
    void GetSkillItem();
}; // Size: 0x948

class UBCS_TrickImageLibrary : public UBlueprintFunctionLibrary
{

    void ApplyTrickDescriptionImage(class UImage* Image, const class UBCS_SkillItemDataAsset* Item, FVector2D BaseSize);
}; // Size: 0x28

class UBCS_TrickListWidget : public UBCS_MenuRootWidget
{
    class UPanelWidget* TopRow;                                                       // 0x0560 (size: 0x8)
    class UPanelWidget* BottomRow;                                                    // 0x0568 (size: 0x8)
    class UUINavComponent* BackButton;                                                // 0x0570 (size: 0x8)
    class UPanelWidget* RankPopupOnRight;                                             // 0x0578 (size: 0x8)
    class UPanelWidget* RankPopupOnLeft;                                              // 0x0580 (size: 0x8)
    class UWidget* RankDialogDim;                                                     // 0x0588 (size: 0x8)
    class UImage* TrickImageOnRight;                                                  // 0x0590 (size: 0x8)
    class UImage* TrickImageOnLeft;                                                   // 0x0598 (size: 0x8)
    FVector2D TrickImageSize;                                                         // 0x05A0 (size: 0x10)
    TSubclassOf<class UBCS_TrickCardButton> CardClass;                                // 0x05B0 (size: 0x8)
    FBCS_TrickCardFocusScaleSettings FocusScaleSettings;                              // 0x05B8 (size: 0x18)
    TSubclassOf<class UBCS_TrickRankPanel> RankPanelClass;                            // 0x05D0 (size: 0x8)
    TSoftObjectPtr<class UTexture2D> CardBackTexture;                                 // 0x05D8 (size: 0x28)
    class USoundBase* ReturnSound;                                                    // 0x0600 (size: 0x8)
    int32 MinSkillItemID;                                                             // 0x0608 (size: 0x4)
    int32 MaxSkillItemID;                                                             // 0x060C (size: 0x4)
    int32 TopRowCount;                                                                // 0x0610 (size: 0x4)
    TArray<FText> RankLabels;                                                         // 0x0618 (size: 0x10)
    FText UnknownText;                                                                // 0x0628 (size: 0x10)
    FText RequiredAlcoholFormat;                                                      // 0x0638 (size: 0x10)
    FText RequiredAlcoholLabel;                                                       // 0x0648 (size: 0x10)
    FText RankNameFormat;                                                             // 0x0658 (size: 0x10)
    TArray<UBCS_TrickCardButton*> Cards;                                              // 0x0668 (size: 0x10)
    TArray<UBCS_TrickRankPanel*> RightRankPanels;                                     // 0x0678 (size: 0x10)
    TArray<UBCS_TrickRankPanel*> LeftRankPanels;                                      // 0x0688 (size: 0x10)

    void IsRankDialogOpen();
}; // Size: 0x6C0

class UBCS_TrickMovieFadeSubsystem : public UTickableWorldSubsystem
{

    void RequestTrickMovieFadeIn(class UObject* WorldContextObject, FName Reason);
    void CollapseWidgetWhenBlack(class UObject* WorldContextObject, class UWidget* Widget);
}; // Size: 0x168

class UBCS_TrickRankPanel : public UUserWidget
{
    class UTextBlock* NameText;                                                       // 0x0328 (size: 0x8)
    class UTextBlock* DescriptionText;                                                // 0x0330 (size: 0x8)
    class UTextBlock* RequiredAlcoholText;                                            // 0x0338 (size: 0x8)
    class UWidget* NewBadge;                                                          // 0x0340 (size: 0x8)

    void SetContent(const FText& Name, const FText& Description, const FText& RequiredAlcohol, bool bNew);
}; // Size: 0x348

class UBCS_TutorialDialogWidget : public UBCS_MenuRootWidget
{
    FBCS_TutorialDialogWidgetOnConfirmed OnConfirmed;                                 // 0x0560 (size: 0x10)
    void BCS_OnTutorialDialogConfirmed();
    FBCS_TutorialDialogWidgetOnClosed OnClosed;                                       // 0x0570 (size: 0x10)
    void BCS_OnTutorialDialogClosed();
    class UTextBlock* Text_Title;                                                     // 0x0590 (size: 0x8)
    class UTextBlock* Text_SubTitle;                                                  // 0x0598 (size: 0x8)
    class UImage* Image_TitleObi;                                                     // 0x05A0 (size: 0x8)
    class UWidget* TitlePanel;                                                        // 0x05A8 (size: 0x8)
    class UTextBlock* Text_Body;                                                      // 0x05B0 (size: 0x8)
    class UUINavComponent* OkButton;                                                  // 0x05B8 (size: 0x8)
    class UUINavComponent* HelpNav;                                                   // 0x05C0 (size: 0x8)
    EBCS_HelpKind HelpNavKind;                                                        // 0x05C8 (size: 0x1)
    FSlateBrush FamTrickTitleBrush;                                                   // 0x05D0 (size: 0xB0)
    FLinearColor FamTrickTitleColor;                                                  // 0x0680 (size: 0x10)
    FLinearColor FamTrickBodyColor;                                                   // 0x0690 (size: 0x10)
    FText FamTrickSubTitle;                                                           // 0x06A0 (size: 0x10)
    float FadeInSeconds;                                                              // 0x06B0 (size: 0x4)
    bool bConfirmOnReturn;                                                            // 0x06B4 (size: 0x1)
    FText PreviewTitle;                                                               // 0x06B8 (size: 0x10)
    FText PreviewBody;                                                                // 0x06C8 (size: 0x10)

    void ShowStandalone(const class UObject* WorldContextObject, const FText& Title, const FText& Body, const FText& ButtonText, EBCS_TutorialDialogStyle Style);
    void SetDialogStyle(EBCS_TutorialDialogStyle Style);
    void SetDialogInfo(const FText& Title, const FText& Body, const FText& ButtonText);
    void Confirm();
}; // Size: 0x7F8

class UBCS_UINavTravelCleanupSubsystem : public UGameInstanceSubsystem
{
}; // Size: 0x38

class UBCS_UserSettingsSubsystem : public UGameInstanceSubsystem
{
    class USoundMix* UserSettingsSoundMix;                                            // 0x0030 (size: 0x8)
    class USoundClass* MasterSoundClass;                                              // 0x0038 (size: 0x8)
    class USoundClass* BGMSoundClass;                                                 // 0x0040 (size: 0x8)
    class USoundClass* SESoundClass;                                                  // 0x0048 (size: 0x8)
    class USoundClass* VoiceSoundClass;                                               // 0x0050 (size: 0x8)
    class UCBS_ScriptInstance* SettingMenuScript;                                     // 0x0080 (size: 0x8)
    class UCBS_ScriptInstance* GameMenuScript;                                        // 0x00B8 (size: 0x8)

    void SetLanguageByIndex(int32 Index);
    void SaveCurrentLanguageIfNotSaved();
    void RunSettingMenuScript(class UObject* WorldContextObject, class UCBS_ScriptAsset* Script);
    void RunGameMenuScript(class UObject* WorldContextObject, class UCBS_ScriptAsset* Script);
    void RemoveGameMenuBlock(FName Reason);
    void OpenSettingMenu(class APlayerController* PlayerController, bool bPauseGame);
    void OpenGameMenu(class APlayerController* PlayerController);
    void NeedsFirstLanguageSelect();
    void IsSettingMenuOpen();
    void IsGameMenuOpen();
    void GetSavedSoundVolumes();
    void GetDefaultCulture();
    void GetCurrentLanguageIndex();
    void DeleteSavedLanguage();
    void CanOpenGameMenu(const class APlayerController* PlayerController);
    void ApplySoundVolumes(const FBCS_SoundVolumes& Volumes);
    void ApplySavedSoundVolumes();
    void AddGameMenuBlock(FName Reason);
}; // Size: 0x1C8

class UBCS_ViewModel_DrinkCard : public UBCS_MVVMViewModelBase
{
    TWeakObjectPtr<class UBCS_DrinkDataAsset> DrinkData;                              // 0x0068 (size: 0x8)

    void Selected();
    void Initialize(class UBCS_DrinkDataAsset* InDrinkData);
    void GetDrinkName();
    void GetDrinkIcon();
    void GetAlcohol();
    void CanFocus();
}; // Size: 0x70

class UBCS_ViewModel_MainGameDialogue : public UBCS_MVVMViewModelBase
{
    FText DialogueText;                                                               // 0x0068 (size: 0x10)
    FText DialogueText1stLine;                                                        // 0x0078 (size: 0x10)
    FText DialogueText2ndLine;                                                        // 0x0088 (size: 0x10)
    bool bIsMultiLine;                                                                // 0x0098 (size: 0x1)

    void Initialize(FText Text);
    void GetIsMultiLine();
    void GetDialogueText2ndLine();
    void GetDialogueText1stLine();
    void GetDialogueText();
}; // Size: 0xA0

class UBCS_ViewModel_MainGameDrinkerStatus : public UBCS_MVVMViewModelBase
{
    FBCS_ViewModel_MainGameDrinkerStatusOnUpdatedAlcohol OnUpdatedAlcohol;            // 0x0068 (size: 0x10)
    void OnUpdateGaugeDelegate();
    class UBCS_DrinkerStatusComponent* StatusComponent;                               // 0x0078 (size: 0x8)
    int32 AlcoholCurrent;                                                             // 0x0080 (size: 0x4)
    int32 AlcoholMax;                                                                 // 0x0084 (size: 0x4)

    void OnUpdateGaugeDelegate__DelegateSignature();
    void OnUpdateAlcohol(class ABCS_Drinker* Drinker);
    void Initialize(class UBCS_DrinkerStatusComponent* InStatusComponent);
    void GetAlcoholPercent();
}; // Size: 0x88

class UBCS_ViewModel_Setting : public UBCS_MVVMViewModelBase
{
    FBCS_ViewModel_SettingOnPendingChanged OnPendingChanged;                          // 0x0068 (size: 0x10)
    void BCS_OnSettingPendingChanged();
    TWeakObjectPtr<class UBCS_GameUserSettings> GameUserSettings;                     // 0x0078 (size: 0x8)

    void StepSelectedIndex(EBCS_SettingItem Item, int32 Delta);
    void SetSelectedIndex(EBCS_SettingItem Item, int32 Index);
    void ResetTabToDefaults(EBCS_SettingTab Tab);
    void OnUserSettingsChanged();
    void OnChangedWindowMode(FString InWindowMode);
    void OnChangedTextSpeed(FString InTextSpeed);
    void OnChangedScreenResolution(FString InScreenResolution);
    void OnChangedFramerate(FString InFrameRate);
    void OnApplySettings();
    void IsItemEnabled(EBCS_SettingItem Item);
    void Initialize();
    void HasPendingChanges();
    void GetWindowModeOptions();
    void GetValueText(EBCS_SettingItem Item);
    void GetTextSpeedOptions();
    void GetSelectedIndex(EBCS_SettingItem Item);
    void GetScreenResolutionOptions();
    void GetOptionTexts(EBCS_SettingItem Item);
    void GetFramerateOptions();
    void GetCurrentWindowMode();
    void GetCurrentTextSpeed();
    void GetCurrentScreenResolution();
    void GetCurrentFramerate();
    void Discard();
    void Commit();
    void BeginEdit(const class UObject* WorldContextObject);
}; // Size: 0x120

class UBCS_ViewModel_SkillItemCard : public UBCS_MVVMViewModelBase
{
    FBCS_SkillData SkillData;                                                         // 0x0068 (size: 0x98)
    int32 SkillRank;                                                                  // 0x0100 (size: 0x4)
    TWeakObjectPtr<class UBCS_SkillItemDataAsset> SourceSkillItem;                    // 0x0104 (size: 0x8)

    void SetSourceSkillItem(class UBCS_SkillItemDataAsset* InSkillItem);
    void Selected();
    void OnTrickUseConditionChanged();
    void OnChangedGameStateTag(const FGameplayTag CallBackTag, int32 NewCount);
    void Initialize(const FBCS_SkillData& InSkillData, int32 InSkillRank);
    void GetSkillRank();
    void GetSkillName();
    void GetIcon();
    void GeDescriptionMain();
    void CanSelectActiveSkill();
}; // Size: 0x128

class UBCS_VoiceEffectSubsystem : public UGameInstanceSubsystem
{
    TArray<USoundSubmixBase*> LoadedSubmixes;                                         // 0x0030 (size: 0x10)

    void SetVoiceEffect(FName Profile, float FadeSeconds);
    void SetLevelVoiceEffect(FName Profile, float FadeSeconds);
    void RegisterVoice(class UAudioComponent* Voice, EBCS_VoiceRoute Route);
    void GetVoiceEffect();
    void GetRegisteredVoiceCount();
    void ClearVoiceEffectOverride(float FadeSeconds);
}; // Size: 0x128

#endif
