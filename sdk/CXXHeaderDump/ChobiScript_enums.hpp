enum class ECBS_CallArgumentKind {
    Bool = 0,
    Number = 1,
    String = 2,
    Identifier = 3,
    ECBS_MAX = 4,
};

enum class ECBS_CompareOp {
    Equal = 0,
    NotEqual = 1,
    Less = 2,
    LessOrEqual = 3,
    Greater = 4,
    GreaterOrEqual = 5,
    ECBS_MAX = 6,
};

enum class ECBS_CompileMessageSeverity {
    Info = 0,
    Warning = 1,
    Error = 2,
    ECBS_MAX = 3,
};

enum class ECBS_ExecResult {
    Completed = 0,
    Pending = 1,
    ECBS_MAX = 2,
};

enum class ECBS_InstanceState {
    Idle = 0,
    Advancing = 1,
    Waiting = 2,
    Aborting = 3,
    Completed = 4,
    ECBS_MAX = 5,
};

enum class ECBS_LogVerbosity {
    Log = 0,
    Warning = 1,
    Error = 2,
    ECBS_MAX = 3,
};

enum class ECBS_SyncState {
    InSync = 0,
    Stale = 1,
    Error = 2,
    VocabularyPending = 3,
    ECBS_MAX = 4,
};

enum class ECBS_TestCallMode {
    Closed = 0,
    Open = 1,
    ECBS_MAX = 2,
};

enum class ECBS_TestSignedCallMode {
    Negative = -1,
    Zero = 0,
    ECBS_MAX = 1,
};

enum class ECBS_WaitBehavior {
    Unset = 0,
    Always = 1,
    Never = 2,
    Toggle = 3,
    Conditional = 4,
    ECBS_MAX = 5,
};

