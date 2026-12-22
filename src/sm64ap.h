#include <stdbool.h>

#ifdef __cplusplus
#define AP_EXTERN_C extern "C"
#else
#define AP_EXTERN_C
#endif

#ifdef __cplusplus
extern "C" {
    #include "types.h"
}
#else
#include "types.h"
#endif

#define SM64AP_ID_OFFSET 3626000
#define SM64AP_ITEMID_STAR SM64AP_ID_OFFSET
#define SM64AP_ID_KEY1 (SM64AP_ID_OFFSET+178)
#define SM64AP_ID_KEY2 (SM64AP_ID_KEY1+1)
#define SM64AP_ID_KEY3 (SM64AP_ID_KEY2+1)
#define SM64AP_ID_KEYPROG (SM64AP_ID_KEY3+1)
#define SM64AP_ID_KEYPIECE (SM64AP_ID_KEYPROG+1)
#define SM64AP_ID_KEY3PIECE (SM64AP_ID_KEYPIECE+1)
#define SM64AP_ID_WINGCAP (SM64AP_ID_KEY3PIECE+1)
#define SM64AP_ID_METALCAP (SM64AP_ID_WINGCAP+1)
#define SM64AP_ID_VANISHCAP (SM64AP_ID_METALCAP+1)
#define SM64AP_ITEMID_1UP (SM64AP_ID_VANISHCAP+1)

#define SM64AP_ABILITY_OFFSET (SM64AP_ITEMID_1UP+1)
#define SM64AP_ID_PUNCH (SM64AP_ABILITY_OFFSET)
#define SM64AP_ID_GRAB (SM64AP_ABILITY_OFFSET+1)
#define SM64AP_ID_LONGJUMP (SM64AP_ABILITY_OFFSET+2)
#define SM64AP_ID_BACKFLIP (SM64AP_ABILITY_OFFSET+3)
#define SM64AP_ID_SIDEFLIP (SM64AP_ABILITY_OFFSET+4)
#define SM64AP_ID_WALLKICK (SM64AP_ABILITY_OFFSET+5)
#define SM64AP_ID_DIVE (SM64AP_ABILITY_OFFSET+6)
#define SM64AP_ID_GROUNDPOUND (SM64AP_ABILITY_OFFSET+7)
#define SM64AP_ID_KICK (SM64AP_ABILITY_OFFSET+8)
#define SM64AP_ID_CLIMB (SM64AP_ABILITY_OFFSET+9)
#define SM64AP_ID_LEDGEGRAB (SM64AP_ABILITY_OFFSET+10)

#define SM64AP_ID_SHELLRIDE (SM64AP_ABILITY_OFFSET+11)
#define SM64AP_ID_TWIRLING (SM64AP_ABILITY_OFFSET+12)
#define SM64AP_ID_LAVABOUNCE (SM64AP_ABILITY_OFFSET+13)
#define SM64AP_ID_WINDRIDE (SM64AP_ABILITY_OFFSET+14)
#define SM64AP_ID_TELEPORTER (SM64AP_ABILITY_OFFSET+15)
#define SM64AP_ID_TALK (SM64AP_ABILITY_OFFSET+16)
#define SM64AP_ID_BUTTONS (SM64AP_ABILITY_OFFSET+17)
#define SM64AP_ID_COINS (SM64AP_ABILITY_OFFSET+18)
#define SM64AP_ID_SWIM (SM64AP_ABILITY_OFFSET+19)
#define SM64AP_ID_MOVING_PLATS (SM64AP_ABILITY_OFFSET+19)
#define SM64AP_ID_TTC_CLOCKSPEED (SM64AP_ABILITY_OFFSET+20)
#define SM64AP_ID_WDW_WATERLEVEL (SM64AP_ABILITY_OFFSET+21)
#define SM64AP_ID_THI_PIPES (SM64AP_ABILITY_OFFSET+22)
#define SM64AP_ID_BURN_RUN_UPHILL (SM64AP_ABILITY_OFFSET+22)


#define SM64AP_ID_PROGJUMP (SM64AP_ABILITY_OFFSET+30)
#define SM64AP_ID_PROGSLOPE (SM64AP_ABILITY_OFFSET+31)
#define SM64AP_ID_PROGTRACTION (SM64AP_ABILITY_OFFSET+32)


#define SM64AP_ID_CANNONUNLOCK(x) (SM64AP_ID_OFFSET+230+x)
#define SM64AP_ID_PAINTINGUNLOCK(x) (SM64AP_ID_OFFSET+260+x)
#define SM64AP_ID_ABILITY(x) (SM64AP_ABILITY_OFFSET+x)
// Reserving some room for coins, if needed
// Nice filler
#define SM64AP_ID_1_HEALTH_PIP   (SM64AP_ID_OFFSET+1750)
#define SM64AP_ID_2_HEALTH_PIP   (SM64AP_ID_OFFSET+1751)
#define SM64AP_ID_3_HEALTH_PIP   (SM64AP_ID_OFFSET+1752)
#define SM64AP_ID_4_HEALTH_PIP   (SM64AP_ID_OFFSET+1753)
#define SM64AP_ID_FULL_REFILL    (SM64AP_ID_OFFSET+1754)
// Traps
#define SM64AP_ID_BONK_TRAP      (SM64AP_ID_OFFSET+1760)
#define SM64AP_ID_FIRE_TRAP      (SM64AP_ID_OFFSET+1761)
#define SM64AP_ID_ELEC_TRAP      (SM64AP_ID_OFFSET+1762)
#define SM64AP_ID_CHUCK_TRAP     (SM64AP_ID_OFFSET+1763)
#define SM64AP_ID_SPIN_TRAP      (SM64AP_ID_OFFSET+1764)
#define SM64AP_ID_GUST_TRAP      (SM64AP_ID_OFFSET+1765)


#define SM64AP_LOCATIONID_BOARDBOWSERSSUB (SM64AP_ID_OFFSET + 56)
#define SM64AP_LOCATIONID_BASEMENTTOAD (SM64AP_ID_OFFSET + 168)
#define SM64AP_LOCATIONID_SECONDFLOORTOAD (SM64AP_LOCATIONID_BASEMENTTOAD + 1)
#define SM64AP_LOCATIONID_THIRDFLOORTOAD (SM64AP_LOCATIONID_SECONDFLOORTOAD + 1)
#define SM64AP_LOCATIONID_MIPS1 (SM64AP_LOCATIONID_THIRDFLOORTOAD + 1)
#define SM64AP_LOCATIONID_MIPS2 (SM64AP_LOCATIONID_MIPS1 + 1)

#define SM64AP_NUM_LOCS 244

#define SM64AP_NUM_ABILITIES 23

struct OptionsList {
    u32         ProgJump;
    u32         LongJump;
    u32         Backflip;
    u32         Sideflip;
    u32         Wallkick;
    u32         Dive;
    u32         GroundPound;
    u32         Kick;
    u32         Climb;
    u32         LedgeGrab;
    u32         Punch;
    u32         Grab;
    u32         ShellRide;
    u32         Twirling;
    u32         LavaBounce;
    u32         WindRide;
    u32         Teleporter;
    u32         Talk;
    u32         Buttons;
    u32         Coins;
    u32         Swim;
    u32         MovingPlats;
    u32         SlopeSlipperiness;
    u32         ProgTraction;
    u32         TTCClockSpeed;
    u32         WDWWaterLevel;
    u32         THIPipes;
    u32         BurnRunUphill;
    u32         Debug1;
    u32         Debug2;
};

extern struct OptionsList ArchiOptions;

//Init
AP_EXTERN_C void SM64AP_InitMW(const char*, const char*, const char*);
AP_EXTERN_C void SM64AP_InitSP(const char*);

// Local Stars, Keys and Caps
AP_EXTERN_C int SM64AP_GetStars();
AP_EXTERN_C int SM64AP_GetRequiredStars(int);
AP_EXTERN_C u32 SM64AP_CourseStarFlags(s32);
AP_EXTERN_C void SM64AP_RedirectWarp(s16*,s16*,s8*,s16*,s16*,bool,int);
AP_EXTERN_C int SM64AP_EntranceToTTC();
AP_EXTERN_C int SM64AP_GetSkybox(int areaId);
AP_EXTERN_C void SM64AP_SetClockToTTCAction(int* action);
AP_EXTERN_C void SM64AP_SetClockToTTCState();
AP_EXTERN_C bool SM64AP_CheckedLoc(int);
AP_EXTERN_C bool SM64AP_HaveKey1();
AP_EXTERN_C bool SM64AP_HaveKey2();
AP_EXTERN_C bool SM64AP_HaveKey3();
AP_EXTERN_C bool SM64AP_UsingKey3();
AP_EXTERN_C bool SM64AP_UsingMipsClip();
AP_EXTERN_C bool SM64AP_HaveCap(int);
AP_EXTERN_C bool SM64AP_HaveCannon(int);
AP_EXTERN_C bool SM64AP_HavePainting(int);
AP_EXTERN_C bool SM64AP_DeathLinkPending();
AP_EXTERN_C void SM64AP_DeathLinkClear();
AP_EXTERN_C void SM64AP_DeathLinkSend();

// Local Moves
AP_EXTERN_C bool SM64AP_CanJump();
AP_EXTERN_C bool SM64AP_CanDoubleJump();
AP_EXTERN_C bool SM64AP_CanTripleJump();
AP_EXTERN_C bool SM64AP_CanLongJump();
AP_EXTERN_C bool SM64AP_CanBackflip();
AP_EXTERN_C bool SM64AP_CanSideFlip();
AP_EXTERN_C bool SM64AP_CanWallKick();
AP_EXTERN_C bool SM64AP_CanDive();
AP_EXTERN_C bool SM64AP_CanGroundPound();
AP_EXTERN_C bool SM64AP_CanKick();
AP_EXTERN_C bool SM64AP_CanClimb();
AP_EXTERN_C bool SM64AP_CanLedgeGrab();
AP_EXTERN_C bool SM64AP_CanPunch();
AP_EXTERN_C bool SM64AP_CanGrab();
AP_EXTERN_C bool SM64AP_CanShellRide();
AP_EXTERN_C bool SM64AP_CanTwirl();
AP_EXTERN_C bool SM64AP_CanLavaBounce();
AP_EXTERN_C bool SM64AP_CanWindRide();
AP_EXTERN_C bool SM64AP_CanTeleport();
AP_EXTERN_C bool SM64AP_CanTalk();
AP_EXTERN_C bool SM64AP_CanPressButtons();
AP_EXTERN_C bool SM64AP_CanGetCoins();
AP_EXTERN_C bool SM64AP_CanSwim();
AP_EXTERN_C bool SM64AP_CanMovePlatforms();
AP_EXTERN_C bool SM64AP_CanChangeTTCClockSpeed();
AP_EXTERN_C bool SM64AP_CanChangeWDWWaterLevel();
AP_EXTERN_C bool SM64AP_CanUseTHIPipes();
AP_EXTERN_C bool SM64AP_CanBurnRunUphill();
AP_EXTERN_C float SM64AP_GetSlopeSlipperiness();
AP_EXTERN_C u32 SM64AP_GetTraction();

AP_EXTERN_C bool SM64AP_CheckSpecifiedJump(u32 action);
AP_EXTERN_C bool SM64AP_CanGenericJump();

// Send Item
AP_EXTERN_C void SM64AP_SendByBoxID(int);
AP_EXTERN_C void SM64AP_SendItem(int);

// Print Next Message to Screen
AP_EXTERN_C void SM64AP_PrintNext();

// If an item exists on the stack, return it, otherwise 0
AP_EXTERN_C int64_t SM64AP_PopDelayedStack();

// Called on each Bowser stage completion, i is bowser index. Will send StoryComplete depending on completion option.
AP_EXTERN_C void SM64AP_FinishBowser(int i);

// Used to send and receive moat state
AP_EXTERN_C void SM64AP_SetMoatDrained();
AP_EXTERN_C bool SM64AP_MoatDrained();

// Check for switch state (used for initial switch state on level load)
AP_EXTERN_C bool SM64AP_PressedSwitch(int);

#undef AP_EXTERN_C
