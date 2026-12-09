enum class EBCS_AbilityActivationGroup {
    Independent = 0,
    Exclusive_Replaceable = 1,
    Exclusive_Blocking = 2,
    MAX = 3,
};

enum class EBCS_AbilityActivationPolicy {
    OnInputTriggered = 0,
    WhileInputActive = 1,
    OnSpawn = 2,
    EBCS_MAX = 3,
};

enum class EBCS_AchievementStatKind {
    Sum = 0,
    UnlockedCount = 1,
    Max = 2,
};

enum class EBCS_BGMLayer {
    Base = 0,
    Event = 1,
    EBCS_MAX = 2,
};

enum class EBCS_BoardLiquidSide {
    Left = 0,
    Right = 1,
    EBCS_MAX = 2,
};

enum class EBCS_ButtonGuideAction {
    Menu = 0,
    Confirm = 1,
    Select = 2,
    Interact = 3,
    Move = 4,
    Back = 5,
    EBCS_MAX = 6,
};

enum class EBCS_ButtonGuideDeviceFamily {
    Keyboard = 0,
    Xbox = 1,
    PlayStation = 2,
    Switch = 3,
    EBCS_MAX = 4,
};

enum class EBCS_ChobiComicTransition {
    None = 0,
    CrossFade = 1,
    EBCS_MAX = 2,
};

enum class EBCS_ChobiEase {
    Linear = 0,
    Smooth = 1,
    EBCS_MAX = 2,
};

enum class EBCS_ChobiFlashLayer {
    Front = 0,
    Back = 1,
    EBCS_MAX = 2,
};

enum class EBCS_ChobiGlassPlacer {
    None = 0,
    Player = 1,
    Fam = 2,
    EBCS_MAX = 3,
};

enum class EBCS_ChobiKeyAppearStyle {
    Rise = 0,
    Drop = 1,
    EBCS_MAX = 2,
};

enum class EBCS_CoinFlipAnimation {
    Default = 0,
    Level100 = 1,
    Level50 = 2,
    Level25 = 3,
    LevelOther = 4,
    EBCS_MAX = 5,
};

enum class EBCS_ComicChromaKeyBackdrop {
    Level = 0,
    Black = 1,
    Image = 2,
    EBCS_MAX = 3,
};

enum class EBCS_DialogueStyle {
    Normal = 0,
    Shout = 1,
    Monologue = 2,
    EBCS_MAX = 3,
};

enum class EBCS_Difficulty {
    Normal = 0,
    Hard = 1,
    EBCS_MAX = 2,
};

enum class EBCS_DrinkAlcoholType {
    Weak = 0,
    Strong = 1,
    EBCS_MAX = 2,
};

enum class EBCS_DrinkTransformSourceType {
    SpecificDrink = 0,
    AlcoholType = 1,
    Any = 2,
    EBCS_MAX = 3,
};

enum class EBCS_DrinkerAlcoholState {
    Small = 0,
    Middle = 1,
    Large = 2,
    EBCS_MAX = 3,
};

enum class EBCS_DrinkerLastDrinkAlcoholPower {
    Weak = 0,
    Strong = 1,
    EBCS_MAX = 2,
};

enum class EBCS_EndingLayout {
    Normal = 0,
    Full = 1,
    EBCS_MAX = 2,
};

enum class EBCS_FamMoviePresentResult {
    Presented = 0,
    TimedOut = 1,
    Failed = 2,
    EBCS_MAX = 3,
};

enum class EBCS_FamSkillWeightScaling {
    None = 0,
    FamAlcoholRatio = 1,
    FamAlcoholHalfDouble = 2,
    EBCS_MAX = 3,
};

enum class EBCS_FamTrickCategory {
    None = 0,
    Bottle = 1,
    Rule = 2,
    Card = 3,
    EBCS_MAX = 4,
};

enum class EBCS_FamTrickCutIn {
    None = 0,
    Bottle = 1,
    Rule = 2,
    Card = 3,
    BottleBottle = 4,
    BottleRule = 5,
    BottleCard = 6,
    RuleRule = 7,
    RuleCard = 8,
    CardCard = 9,
    EBCS_MAX = 10,
};

enum class EBCS_GameEdition {
    Full = 0,
    Demo = 1,
    EBCS_MAX = 2,
};

enum class EBCS_GameMenuBlockReason {
    None = 0,
    Blocked = 1,
    Dialog = 2,
    NonMenuActiveUi = 3,
    EventScene = 4,
    Movie = 5,
    FamOneShot = 6,
    NotInGame = 7,
    DrinkSetup = 8,
    NotGlassSelect = 9,
    EBCS_MAX = 10,
};

enum class EBCS_HelpKind {
    DrinkDeck = 0,
    FamTrick = 1,
    Round = 2,
    Coin = 3,
    DrunkTrick = 4,
    ActiveFamTrick = 5,
    None = 6,
    BarDrink = 7,
    Level = 8,
    SoulTrick = 9,
    EBCS_MAX = 10,
};

enum class EBCS_LookInputDevice {
    Mouse = 0,
    Gamepad = 1,
    EBCS_MAX = 2,
};

enum class EBCS_MainGameCameraMode {
    Far = 0,
    Near = 1,
    WatchBoard = 2,
    BeforeStart = 3,
    EBCS_MAX = 4,
};

enum class EBCS_NegaPulseAnchor {
    FamDrinkEnd = 0,
    PlayerDrinkStart = 1,
    EBCS_MAX = 2,
};

enum EBCS_OpenAndPlayMovieOptionIfNoTagFound {
    UseFirstAvailable = 0,
    StopCurrentPlaying = 1,
    DoNothing = 2,
    EBCS_OpenAndPlayMovieOptionIfNoTagFound_MAX = 3,
};

enum class EBCS_RankRequiredAlcoholMode {
    Fixed = 0,
    OffsetFromAlcoholMax = 1,
    EBCS_MAX = 2,
};

enum EBCS_ScreenResolutionType {
    EBCS_ScreenResolutionType_480p = 0,
    EBCS_ScreenResolutionType_576p = 1,
    EBCS_ScreenResolutionType_720p = 2,
    EBCS_ScreenResolutionType_900p = 3,
    EBCS_ScreenResolutionType_1080p = 4,
    EBCS_ScreenResolutionType_1440p = 5,
    EBCS_ScreenResolutionType_4K = 6,
    EBCS_ScreenResolutionType_MAX = 7,
};

enum class EBCS_SearchModeInteractPointID {
    None = 0,
    BarEntrance = 1,
    BackRoomDoor = 2,
    Gramophone = 3,
    GramophoneBox = 4,
    BookPile = 5,
    WallMirror = 6,
    PaintingRight = 7,
    PaintingLeft = 8,
    Armor = 9,
    CounterShelf = 10,
    FamWallet = 11,
    ToiletMirror = 12,
    Stool = 13,
    DoorToToilet = 14,
    DoorToBar = 15,
    KeyItemSpot00 = 16,
    KeyItemSpot01 = 17,
    SpecialPoint00 = 18,
    ToiletPainting = 19,
    RabbitBarTable = 20,
    RabbitBox = 21,
    RabbitFamRoomSide = 22,
    RabbitUnderFamTable = 23,
    RabbitToilet = 24,
    RabbitTreasureBox = 25,
    FamRoomDoorInside = 26,
    FamRoomDocuments = 27,
    RabbitFamRoomChair = 28,
    FamRoomMemo = 29,
    RabbitArmorStool = 30,
    BarPainting = 31,
    FamRoomPainting = 32,
    ToiletPaintingDoorSide = 33,
    EBCS_MAX = 34,
};

enum class EBCS_SelectionDirection {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
    EBCS_MAX = 4,
};

enum class EBCS_SelectionInputMode {
    Mouse = 0,
    Gamepad = 1,
    EBCS_MAX = 2,
};

enum class EBCS_SettingItem {
    Quality = 0,
    WindowMode = 1,
    Resolution = 2,
    FrameRate = 3,
    TextSpeed = 4,
    VolumeMaster = 5,
    VolumeBGM = 6,
    VolumeSE = 7,
    VolumeVoice = 8,
    Language = 9,
    LookSensitivity = 10,
    LookInvert = 11,
    KeyboardLayout = 12,
    EBCS_MAX = 13,
};

enum class EBCS_SettingTab {
    Basic = 0,
    Sound = 1,
    Language = 2,
    EBCS_MAX = 3,
};

enum class EBCS_SkillType {
    Immediately = 0,
    ActiveSkill = 1,
    BuffDebuff = 2,
    EBCS_MAX = 3,
};

enum class EBCS_SkipButtonInputMode {
    Skip = 0,
    Back = 1,
    EBCS_MAX = 2,
};

enum class EBCS_SoulCategory {
    Unique = 0,
    Common = 1,
    Special = 2,
    EBCS_MAX = 3,
};

enum class EBCS_SoulFadeStyle {
    Alpha = 0,
    Float = 1,
    Flicker = 2,
    Swallow = 3,
    EBCS_MAX = 4,
};

enum class EBCS_SoulSearchResult {
    Win = 0,
    Lose = 1,
    Both = 2,
    EBCS_MAX = 3,
};

enum class EBCS_StaffRollLineType {
    Title = 0,
    Role = 1,
    Name = 2,
    Space = 3,
    EBCS_MAX = 4,
};

enum class EBCS_StatusCheckPhase {
    None = 0,
    CardSelect = 1,
    GlassSelect = 2,
    HandCheck = 3,
    EBCS_MAX = 4,
};

enum class EBCS_Store {
    Steam = 0,
    Epic = 1,
    EBCS_MAX = 2,
};

enum EBCS_TextSpeedType {
    EBCS_TextSpeedType_Slow = 0,
    EBCS_TextSpeedType_Normal = 1,
    EBCS_TextSpeedType_Fast = 2,
    EBCS_TextSpeedType_Maximum = 3,
    EBCS_TextSpeedType_MAX = 4,
};

enum class EBCS_TrickUseDenyReason {
    None = 0,
    InvalidItem = 1,
    NotSelectable = 2,
    RequiredAlcohol = 3,
    FamRestriction = 4,
    TrickTypeLocked = 5,
    CoinShortage = 6,
    Sealed = 7,
    NoTargetGlass = 8,
    EBCS_MAX = 9,
};

enum class EBCS_TutorialDialogStyle {
    Normal = 0,
    FamTrick = 1,
    EBCS_MAX = 2,
};

enum class EBCS_VoiceRoute {
    Dialogue = 0,
    Approach = 1,
    Ending = 2,
    EBCS_MAX = 3,
};

