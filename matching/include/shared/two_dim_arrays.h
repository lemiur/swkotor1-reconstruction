// two_dim_arrays.h -- CTwoDimArrays, the rules' table of loaded 2DA files
//
// One declaration for every unit (CODE_RULES.md, R1), from the loaders' own
// copy (f/two_dim_arrays.cpp); the other copies were views of a few tables,
// renamed here to the loaders' names by offset.
#ifndef SHARED_TWO_DIM_ARRAYS_H
#define SHARED_TWO_DIM_ARRAYS_H

#include "shared/two_da.h"

class CTwoDimArrays {
public:
    CTwoDimArrays();                                // 0x005BFB60
    ~CTwoDimArrays();                               // 0x005BFCC0
    int Load2DArrays();                             // 0x005C4C20
    int UnLoad2DArrays();                           // 0x005C5070

    C2DA* GetMovies() { return m_pMovies; }
    C2DA* GetPersistentVisualEffect() { return m_pPersistentVisualEffect; }
    C2DA* GetAnimations() { return m_pAnimations; }
    C2DA* GetAppearance() { return m_pAppearance; }
    C2DA* GetAppearanceSounds() { return m_pAppearanceSounds; }
    C2DA* GetAreaTransition() { return m_pAreaTransition; }
    C2DA* GetBindableKey() { return m_pBindableKey; }
    C2DA* GetBodyBag() { return m_pBodyBag; }
    C2DA* GetCombatAnimations() { return m_pCombatAnimations; }
    C2DA* GetCreatureSpeed() { return m_pCreatureSpeed; }
    C2DA* GetCursor() { return m_pCursor; }
    C2DA* GetDifficultyOptions() { return m_pDifficultyOptions; }
    C2DA* GetDoorTypes() { return m_pDoorTypes; }
    C2DA* GetDroidDischarge() { return m_pDroidDischarge; }
    C2DA* GetEncounterDifficulty() { return m_pEncounterDifficulty; }
    C2DA* GetFeat() { return m_pFeat; }
    C2DA* GetFootstepSounds() { return m_pFootstepSounds; }
    C2DA* GetFractionalCR() { return m_pFractionalCR; }
    C2DA* GetGender() { return m_pGender; }
    C2DA* GetGenericDoors() { return m_pGenericDoors; }
    C2DA* GetHeads() { return m_pHeads; }
    C2DA* GetIPRPDamage() { return m_pIPRPDamage; }
    C2DA* GetItemValues() { return m_pItemValues; }
    C2DA* GetKeymap() { return m_pKeymap; }
    C2DA* GetLightColor() { return m_pLightColor; }
    C2DA* GetNPC() { return m_pNPC; }
    C2DA* GetOnHitDuration() { return m_pOnHitDuration; }
    C2DA* GetPlaceableSounds() { return m_pPlaceableSounds; }
    C2DA* GetPlaceables() { return m_pPlaceables; }
    C2DA* GetPlanetary() { return m_pPlanetary; }
    C2DA* GetPortrait() { return m_pPortrait; }
    C2DA* GetRanges() { return m_pRanges; }
    C2DA* GetSpells() { return m_pSpells; }
    C2DA* GetSurfaceMaterial() { return m_pSurfaceMaterial; }
    C2DA* GetTraps() { return m_pTraps; }
    C2DA* GetTutorial() { return m_pTutorial; }
    C2DA* GetVisualEffect() { return m_pVisualEffect; }
    C2DA* GetWeaponDischarge() { return m_pWeaponDischarge; }
    C2DA* GetWeaponSounds() { return m_pWeaponSounds; }
    public:
    public:

    C2DA **m_paIPRPCostTables;               // 0x0
    C2DA **m_paIPRPParamTables;              // 0x4
    unsigned char m_nNumIPRPCostTables;      // 0x8
    unsigned char m_nNumIPRPParamTables;     // 0x9
    char pad_0xa[0x2];
    C2DA *m_pAppearance;  // 0xc
    C2DA *m_pGender;  // 0x10
    C2DA *m_pSurfaceMaterial;  // 0x14
    C2DA *m_pAreaTransition;  // 0x18
    C2DA *m_pPersistentVisualEffect;  // 0x1c
    C2DA *m_pCreatureSpeed;  // 0x20
    C2DA *m_pDoorTypes;  // 0x24
    C2DA *m_pGenericDoors;  // 0x28
    C2DA *m_pPlaceables;  // 0x2c
    C2DA *m_pIPRPMelee;  // 0x30
    C2DA *m_pItemPropDef;  // 0x34
    C2DA *m_pPortrait;  // 0x38
    C2DA *m_pAnimations;  // 0x3c
    C2DA *m_pDialogAnimations;  // 0x40
    C2DA *m_pHeads;  // 0x44
    C2DA *m_pLightColor;  // 0x48
    C2DA *m_pCursor;  // 0x4c
    C2DA *m_pAmbientMusic;  // 0x50
    C2DA *m_pAmbientSound;  // 0x54
    C2DA *m_pFootstepSounds;  // 0x58
    C2DA *m_pAppearanceSounds;  // 0x5c
    C2DA *m_pWeaponSounds;  // 0x60
    C2DA *m_pAmmunitionTypes;  // 0x64
    C2DA *m_pKeymap;  // 0x68
    C2DA *m_pBindableKey;  // 0x6c
    C2DA *m_pPlaceableSounds;  // 0x70
    C2DA *m_pCameraStyle;  // 0x74
    C2DA *m_pCombatAnimations;  // 0x78
    C2DA *m_pDifficultyOptions;  // 0x7c
    C2DA *m_pGamma;  // 0x80
    C2DA *m_pStateScripts;  // 0x84
    C2DA *m_pVisualEffect;  // 0x88
    C2DA *m_pTraps;  // 0x8c
    C2DA *m_pPoison;  // 0x90
    C2DA *m_pDisease;  // 0x94
    C2DA *m_pRepAdjustments;  // 0x98
    C2DA *m_pFractionalCR;  // 0x9c
    C2DA *m_pExcitedDuration;  // 0xa0
    C2DA *m_pRegeneration;  // 0xa4
    C2DA *m_pEncounterDifficulty;  // 0xa8
    C2DA *m_pIPRPMonsterDamage;  // 0xac
    C2DA *m_pIPRPDamage;  // 0xb0
    C2DA *m_pIPRPBonusCost;  // 0xb4
    C2DA *m_pIPRPSRCost;  // 0xb8
    C2DA *m_pIPRPNeg5Cost;  // 0xbc
    C2DA *m_pXpBase;  // 0xc0
    C2DA *m_pRanges;  // 0xc4
    C2DA *m_pOnHit;  // 0xc8
    C2DA *m_pOnHitDuration;  // 0xcc
    C2DA *m_pDamageHitVisual;  // 0xd0
    C2DA *m_pBodyBag;  // 0xd4
    C2DA *m_pForceAdjust;  // 0xd8
    C2DA *m_pGameEffects;  // 0xdc
    C2DA *m_pRepute;  // 0xe0
    C2DA *m_pWeaponDischarge;  // 0xe4
    C2DA *m_pDroidDischarge;  // 0xe8
    C2DA *m_pPlotXP;  // 0xec
    C2DA *m_pNPC;  // 0xf0
    C2DA *m_pSpells;  // 0xf4
    C2DA *m_pFeat;  // 0xf8
    C2DA *m_pFormations;  // 0xfc
    C2DA *m_pGrenadeSound;  // 0x100
    C2DA *m_pPlanetary;  // 0x104
    C2DA *m_pFeedBackText;  // 0x108
    C2DA *m_pForceShields;  // 0x10c
    C2DA *m_pVideoEffects;  // 0x110
    C2DA *m_pItemValues;  // 0x114
    C2DA *m_pTutorial;  // 0x118
    C2DA *m_pMovies;  // 0x11c
    C2DA *m_pEffectIcon;  // 0x120
    C2DA *m_pRemoveFXOnDeath;  // 0x124
    C2DA *m_pTexPacks;  // 0x128

    int Load2DArrays_AreaTransition();
    int Load2DArrays_DifficultyOptions();
    int Load2DArrays_IPRPMelee();
    int Load2DArrays_ItemPropDef();
    int Load2DArrays_Portrait();
    int Load2DArrays_IPRPDamage();
    int Load2DArrays_Traps();
    int Load2DArrays_LightColor();
    int Load2DArrays_Cursor();
    int Load2DArrays_AmbientMusic();
    int Load2DArrays_AmbientSound();
    int Load2DArrays_AmmunitionTypes();
    int Load2DArrays_Keymap();
    int Load2DArrays_BindableKey();
    int Load2DArrays_CameraStyle();
    int Load2DArrays_Tutorial();
    int Load2DArrays_Gamma();
    int Load2DArrays_StateScripts();
    int Load2DArrays_Poison();
    int Load2DArrays_Disease();
    int Load2DArrays_RepAdjustments();
    int Load2DArrays_FractionalCR();
    int Load2DArrays_EncounterDifficulty();
    int Load2DArrays_ExcitedDuration();
    int Load2DArrays_XpBase();
    int Load2DArrays_IPRPMonsterDamage();
    int Load2DArrays_IPRPBonusCost();
    int Load2DArrays_IPRPSRCost();
    int Load2DArrays_IPRPNeg5Cost();
    int Load2DArrays_Ranges();
    int Load2DArrays_OnHit();
    int Load2DArrays_OnHitDuration();
    int Load2DArrays_DamageHitVisual();
    int Load2DArrays_BodyBag();
    int Load2DArrays_GameEffects();
    int Load2DArrays_Repute();
    int Load2DArrays_WeaponDischarge();
    int Load2DArrays_DroidDischarge();
    int Load2DArrays_PlotXP();
    int Load2DArrays_CombatAnimations();
    int Load2DArrays_NPC();
    int Load2DArrays_Spells();
    int Load2DArrays_Feat();
    int Load2DArrays_Formations();
    int Load2DArrays_GrenadeSound();
    int Load2DArrays_Planetary();
    int Load2DArrays_FeedBackText();
    int Load2DArrays_ForceShields();
    int Load2DArrays_Heads();
    int Load2DArrays_ItemValues();
    int Load2DArrays_VideoEffects();
    int Load2DArrays_Movies();
    int Load2DArrays_EffectIcon();
    int Load2DArrays_RemoveFXOnDeath();
    int Load2DArrays_TexPacks();
    int Load2DArrays_FootstepSounds();
    int Load2DArrays_WeaponSounds();
    int Load2DArrays_Regeneration();
    int Load2DArrays_Animations();
    int Load2DArrays_ForceAdjust();
    int Load2DArrays_DialogAnimations();
    int LoadIPRPCostTables();
    int UnLoadIPRPCostTables();
    C2DA *GetIPRPCostTable(unsigned char nTable);
    int LoadIPRPParamTables();
    int UnLoadIPRPParamTables();
    C2DA *GetIPRPParamTable(unsigned char nTable);
    int Load2DArrays_Appearance();
    int Load2DArrays_AppearanceSounds();
    int Load2DArrays_Gender();
    int Load2DArrays_SurfaceMaterial();
    int Load2DArrays_VisualEffect();
    int Load2DArrays_PersistentVisualEffect();
    int Load2DArrays_CreatureSpeed();
    int Load2DArrays_DoorTypes();
    int Load2DArrays_GenericDoors();
    int Load2DArrays_Placeables();
    int Load2DArrays_PlaceableSounds();
};

#endif
