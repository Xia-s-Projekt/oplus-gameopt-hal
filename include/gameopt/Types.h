/*
 * Types.h - shared type declarations for the reconstructed
 * OPlus gameopt HAL.
 *
 * The enumerations below are recovered from the mangled symbol
 * table: they appear as bare parameter types in the shipped
 * binary. Their *numeric values* are not established by the
 * symbol table - see docs/CLASS_INVENTORY.md for the per class
 * inventory and the decompilation that pins individual values.
 */

#pragma once

#include <cstdint>

namespace gopt {
struct GameMessage;
}  // namespace gopt

namespace Json {
class Value;
}  // namespace Json

namespace gopt {
/* Opaque value type, 16 bytes in the shipped binary. */
struct RewParam;

/* SCENETYPE - values recovered from the call sites in the binary. */
enum SCENETYPE : int32_t {
    SCENE_GAME_QUALITY = 1,
    SCENE_GT_MODE = 2,
    SCENE_SWITCH = 3,
    SCENE_ACCEL_MODE = 5,
    SCENE_SR_CHANGE = 6,
    SCENE_EDR_CHANGE = 7,
    SCENE_LOW_POWER_MODE = 11,
    SCENE_MODEL_QUALITY = 13,
    SCENE_NETWORK_STATUS = 14,
    SCENE_CHARGING_STATUS = 15,
    SCENE_ETHER_TYPE = 16,
};

/* SETTARGETFPSTYPE - values recovered from the call sites in the binary. */
enum SETTARGETFPSTYPE : int32_t {
    TARGET_FPS_TGPA = 0,
    TARGET_FPS_NEW = 4,
    TARGET_FPS_REFRESH_RATE = 6,
};

/* TEMPTYPE - values recovered from the call sites in the binary. */
enum TEMPTYPE : int32_t {
    TEMP_SHELL = 0,
    TEMP_AMBIENT = 1,
};

enum CALLBACKTYPE : int32_t;
enum CHIPVENDOR : int32_t;
enum CLUSTERGROUP : int32_t;
enum CLUSTERS : int32_t;
enum CONTROLTYPE : int32_t;
enum ERRORTYPE : int32_t;
enum ETHERPARAM : int32_t;
enum EVENTTYPE : int32_t;
enum GAMEMODE : int32_t;
enum GAMESCENETYPE : int32_t;
enum GPAFEATURES : int32_t;
enum INFOCELLECTEVENT : int32_t;
enum OPLUS_CGROUP : int32_t;
enum ORMSCONTROLTYPE : int32_t;
enum PACKAGETYPE : int32_t;
enum REWARDTYPE : int32_t;
enum RTGTYPE : int32_t;
enum Range : int32_t;
enum SAFEGUARDTYPE : int32_t;
enum STATISTICSTYPE : int32_t;
enum UTILPREDICTMETHOD : int32_t;
enum UahRuleCmd : int32_t;

/* Opaque type referenced by a recovered signature. */
class BindType;
/* Opaque type referenced by a recovered signature. */
class CONFIGNAME;
/* Opaque type referenced by a recovered signature. */
class CONTROLLERLINKTYPE;
/* Opaque type referenced by a recovered signature. */
class ClusterInfo;
/* Opaque type referenced by a recovered signature. */
class FREQCONTROLTYPE;
/* Opaque type referenced by a recovered signature. */
class IGameCallback;
/* Opaque type referenced by a recovered signature. */
class Line;
/* Opaque type referenced by a recovered signature. */
class Message;
/* Opaque type referenced by a recovered signature. */
class PRIOLEVEL;
/* Opaque type referenced by a recovered signature. */
class PlatformInfo;
/* Opaque type referenced by a recovered signature. */
class Resource;
/* Opaque type referenced by a recovered signature. */
class String8;
/* Opaque type referenced by a recovered signature. */
class UahClient;

/* Classes declared in this tree. */
class AccModeStrategy;
class AffinityService;
class BaseFeature;
class BaseGameScene;
class BaseReward;
class BaseStrategy;
class Boost;
class CgroupControl;
class ChargingStrategy;
class CommonModel;
class ControlFreqRecorder;
class Controller;
class ControllerAction;
class ControllerBase;
class CoreControl;
class CpuBusyThreshold;
class CpuCluster;
class CpuControlPanel;
class CpuCtrlPanelStrategy;
class CpuGovernor;
class CpuInfo;
class DataPipe;
class DataTracker;
class Drive;
class EDControl;
class EDStrategy;
class EnvOffsetStrategy;
class Error;
class EtherStrategy;
class Event;
class FStabModel;
class FakeCpuMaxFreq;
class FastDecision;
class FeatureReactor;
class FierceBattle;
class FloatWindow;
class FloatWindowStrategy;
class FpsCalculator;
class FpsStrategy;
class FrameBudget;
class FrameControl;
class FrameDataTracker;
class FrameDrop;
class FrameGovernor;
class FrameInsert;
class FrameModel;
class FrameTunning;
class FreqControl;
class FreqGovernor;
class FreqModel;
class FreqTunning;
class Frs;
class FrsGovernor;
class FrsModel;
class GPA;
class GSBStrategy;
class GTModeStrategy;
class GameCallBackManager;
class GameHandler;
class GameInfoCenter;
class GameList;
class GameListRecorder;
class GameModeStrategy;
class GameMsgServer;
class GameOptHalService;
class GameSafeguard;
class GameScene;
class GameSceneCenter;
class GameSceneObserver;
class GameSceneRecognition;
class GameSceneStrategy;
class GameStart;
class GameThermalControl;
class GameoptIoctl;
class GameoptUx;
class GeneralControl;
class GpaCore;
class GraphicsQualityStrategy;
class Handler;
class HandlerCallback;
class HandlerThread;
class HighResolution;
class HistoryBase;
class InfoCollector;
class InfoReader;
class Intel;
class Landing;
class LooperThread;
class MapAbypass;
class MapCYJYVillage;
class MapDQCity;
class MapDQVillage;
class MapFDCity;
class MapFDVillage;
class MapLYCity;
class MapLYVillage;
class MapMDCity;
class MapMDVillage;
class MapTCG;
class MapXMCity;
class MapXMVillage;
class MapYXGVillage;
class MemFreqControl;
class MemWrapper;
class ModelPackage;
class ModelQualityStrategy;
class MultipleThreadPool;
class NetworkStrategy;
class OrmsControl;
class Parachute;
class PartialControl;
class PerfPlusStrategy;
class PerformanceProxy;
class Predictor;
class QAction;
class QActionSet;
class QRet;
class Qlearning;
class Qstate;
class RepeatReader;
class Reward;
class RoleFreeze;
class RtgColocate;
class SRorEDRStrategy;
class SceneCenter;
class SceneLoading;
class SceneStrategy;
class SceneSwitch;
class ScreenModeControl;
class Smooth;
class Statistics;
class SysRecorder;
class SystemContainer;
class TargetFpsDecider;
class TaskManager;
class TempDistributionCenter;
class ThermalConfig;
class ThermalControlRecoder;
class Tuanzhan;
class UahControl;
class UtilPredictor;
class streamWrapper;
}  // namespace gopt
