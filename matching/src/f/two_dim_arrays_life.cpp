// CTwoDimArrays constructor, destructor and the Load2DArrays / UnLoad2DArrays
// drivers (0x005BFB60, 0x005BFCC0, 0x005C4C20, 0x005C5070).
#include "shared/res_ref.h"

#include "shared/exo_string.h"

#include "shared/two_da.h"

#include "shared/globals.h"

#include "shared/two_dim_arrays.h"

// FUNCTION: SWKOTOR 0x005BFB60
CTwoDimArrays::CTwoDimArrays()
{
    m_pAppearance = 0;
    m_pGender = 0;
    m_pSurfaceMaterial = 0;
    m_pStateScripts = 0;
    m_pVisualEffect = 0;
    m_pAreaTransition = 0;
    m_pTraps = 0;
    m_pPersistentVisualEffect = 0;
    m_pCreatureSpeed = 0;
    m_pPoison = 0;
    m_pDisease = 0;
    m_pLightColor = 0;
    m_pRepAdjustments = 0;
    m_pFractionalCR = 0;
    m_pEncounterDifficulty = 0;
    m_pDoorTypes = 0;
    m_pGenericDoors = 0;
    m_pPlaceables = 0;
    m_pExcitedDuration = 0;
    m_pRegeneration = 0;
    m_pCursor = 0;
    m_pIPRPMelee = 0;
    m_pIPRPMonsterDamage = 0;
    m_pIPRPDamage = 0;
    m_pIPRPBonusCost = 0;
    m_pIPRPSRCost = 0;
    m_pIPRPNeg5Cost = 0;
    m_pXpBase = 0;
    m_pRanges = 0;
    m_pItemPropDef = 0;
    m_paIPRPCostTables = 0;
    m_nNumIPRPCostTables = 0;
    m_paIPRPParamTables = 0;
    m_nNumIPRPParamTables = 0;
    m_pAmbientMusic = 0;
    m_pAmbientSound = 0;
    m_pFootstepSounds = 0;
    m_pAppearanceSounds = 0;
    m_pWeaponSounds = 0;
    m_pAmmunitionTypes = 0;
    m_pKeymap = 0;
    m_pOnHit = 0;
    m_pOnHitDuration = 0;
    m_pDamageHitVisual = 0;
    m_pPlaceableSounds = 0;
    m_pBodyBag = 0;
    m_pPortrait = 0;
    m_pCameraStyle = 0;
    m_pRepute = 0;
    m_pWeaponDischarge = 0;
    m_pDroidDischarge = 0;
    m_pPlotXP = 0;
    m_pAnimations = 0;
    m_pCombatAnimations = 0;
    m_pDialogAnimations = 0;
    m_pSpells = 0;
    m_pFeat = 0;
    m_pFormations = 0;
    m_pGrenadeSound = 0;
    m_pPlanetary = 0;
    m_pFeedBackText = 0;
    m_pForceShields = 0;
    m_pHeads = 0;
    m_pItemValues = 0;
    m_pVideoEffects = 0;
    m_pDifficultyOptions = 0;
    m_pGamma = 0;
    m_pTutorial = 0;
    m_pMovies = 0;
    m_pEffectIcon = 0;
    m_pRemoveFXOnDeath = 0;
    m_pTexPacks = 0;
}

// FUNCTION: SWKOTOR 0x005BFCC0
CTwoDimArrays::~CTwoDimArrays()
{
    if (m_pRemoveFXOnDeath)
        delete m_pRemoveFXOnDeath;
    m_pRemoveFXOnDeath = 0;
    if (m_pEffectIcon)
        delete m_pEffectIcon;
    m_pEffectIcon = 0;
    if (m_pAppearance)
        delete m_pAppearance;
    m_pAppearance = 0;
    if (m_pGender)
        delete m_pGender;
    m_pGender = 0;
    if (m_pSurfaceMaterial)
        delete m_pSurfaceMaterial;
    m_pSurfaceMaterial = 0;
    if (m_pStateScripts)
        delete m_pStateScripts;
    m_pStateScripts = 0;
    if (m_pVisualEffect)
        delete m_pVisualEffect;
    m_pVisualEffect = 0;
    if (m_pAreaTransition)
        delete m_pAreaTransition;
    m_pAreaTransition = 0;
    if (m_pTraps)
        delete m_pTraps;
    m_pTraps = 0;
    if (m_pPersistentVisualEffect)
        delete m_pPersistentVisualEffect;
    m_pPersistentVisualEffect = 0;
    if (m_pCreatureSpeed)
        delete m_pCreatureSpeed;
    m_pCreatureSpeed = 0;
    if (m_pDoorTypes)
        delete m_pDoorTypes;
    m_pDoorTypes = 0;
    if (m_pPlaceables)
        delete m_pPlaceables;
    m_pPlaceables = 0;
    if (m_pGenericDoors)
        delete m_pGenericDoors;
    m_pGenericDoors = 0;
    if (m_pPoison)
        delete m_pPoison;
    m_pPoison = 0;
    if (m_pDisease)
        delete m_pDisease;
    m_pDisease = 0;
    if (m_pRepAdjustments)
        delete m_pRepAdjustments;
    m_pRepAdjustments = 0;
    if (m_pFractionalCR)
        delete m_pFractionalCR;
    m_pFractionalCR = 0;
    if (m_pEncounterDifficulty)
        delete m_pEncounterDifficulty;
    m_pEncounterDifficulty = 0;
    if (m_pExcitedDuration)
        delete m_pExcitedDuration;
    m_pExcitedDuration = 0;
    if (m_pRegeneration)
        delete m_pRegeneration;
    m_pRegeneration = 0;
    if (m_pLightColor)
        delete m_pLightColor;
    m_pLightColor = 0;
    if (m_pIPRPMelee)
        delete m_pIPRPMelee;
    m_pIPRPMelee = 0;
    if (m_pXpBase)
        delete m_pXpBase;
    m_pXpBase = 0;
    if (m_pCursor)
        delete m_pCursor;
    m_pCursor = 0;
    if (m_pIPRPMonsterDamage)
        delete m_pIPRPMonsterDamage;
    m_pIPRPMonsterDamage = 0;
    if (m_pIPRPDamage)
        delete m_pIPRPDamage;
    m_pIPRPDamage = 0;
    if (m_pIPRPBonusCost)
        delete m_pIPRPBonusCost;
    m_pIPRPBonusCost = 0;
    if (m_pIPRPSRCost)
        delete m_pIPRPSRCost;
    m_pIPRPSRCost = 0;
    if (m_pIPRPNeg5Cost)
        delete m_pIPRPNeg5Cost;
    m_pIPRPNeg5Cost = 0;
    if (m_pRanges)
        delete m_pRanges;
    m_pRanges = 0;
    if (m_pItemPropDef)
        delete m_pItemPropDef;
    m_pItemPropDef = 0;
    delete[] m_paIPRPCostTables;
    m_paIPRPCostTables = 0;
    m_nNumIPRPCostTables = 0;
    delete[] m_paIPRPParamTables;
    m_paIPRPParamTables = 0;
    m_nNumIPRPParamTables = 0;
    if (m_pAmbientMusic)
        delete m_pAmbientMusic;
    m_pAmbientMusic = 0;
    if (m_pAmbientSound)
        delete m_pAmbientSound;
    m_pAmbientSound = 0;
    if (m_pFootstepSounds)
        delete m_pFootstepSounds;
    m_pFootstepSounds = 0;
    if (m_pAppearanceSounds)
        delete m_pAppearanceSounds;
    m_pAppearanceSounds = 0;
    if (m_pWeaponSounds)
        delete m_pWeaponSounds;
    m_pWeaponSounds = 0;
    if (m_pAmmunitionTypes)
        delete m_pAmmunitionTypes;
    m_pAmmunitionTypes = 0;
    if (m_pKeymap)
        delete m_pKeymap;
    m_pKeymap = 0;
    if (m_pBindableKey)
        delete m_pBindableKey;
    m_pBindableKey = 0;
    if (m_pOnHit)
        delete m_pOnHit;
    m_pOnHit = 0;
    if (m_pOnHitDuration)
        delete m_pOnHitDuration;
    m_pOnHitDuration = 0;
    if (m_pDamageHitVisual)
        delete m_pDamageHitVisual;
    m_pDamageHitVisual = 0;
    if (m_pPlaceableSounds)
        delete m_pPlaceableSounds;
    m_pPlaceableSounds = 0;
    if (m_pBodyBag)
        delete m_pBodyBag;
    m_pBodyBag = 0;
    if (m_pPortrait)
        delete m_pPortrait;
    m_pPortrait = 0;
    if (m_pForceAdjust)
        delete m_pForceAdjust;
    m_pForceAdjust = 0;
    if (m_pGameEffects)
        delete m_pGameEffects;
    m_pGameEffects = 0;
    if (m_pCameraStyle)
        delete m_pCameraStyle;
    m_pCameraStyle = 0;
    if (m_pRepute)
        delete m_pRepute;
    m_pRepute = 0;
    if (m_pWeaponDischarge)
        delete m_pWeaponDischarge;
    m_pWeaponDischarge = 0;
    if (m_pDroidDischarge)
        delete m_pDroidDischarge;
    m_pDroidDischarge = 0;
    if (m_pPlotXP)
        delete m_pPlotXP;
    m_pPlotXP = 0;
    if (m_pAnimations)
        delete m_pAnimations;
    m_pAnimations = 0;
    if (m_pCombatAnimations)
        delete m_pCombatAnimations;
    m_pCombatAnimations = 0;
    if (m_pDialogAnimations)
        delete m_pDialogAnimations;
    m_pDialogAnimations = 0;
    if (m_pNPC)
        delete m_pNPC;
    m_pNPC = 0;
    if (m_pSpells)
        delete m_pSpells;
    m_pSpells = 0;
    if (m_pFeat)
        delete m_pFeat;
    m_pFeat = 0;
    if (m_pFormations)
        delete m_pFormations;
    m_pFormations = 0;
    if (m_pGrenadeSound)
        delete m_pGrenadeSound;
    m_pGrenadeSound = 0;
    if (m_pPlanetary)
        delete m_pPlanetary;
    m_pPlanetary = 0;
    if (m_pFeedBackText)
        delete m_pFeedBackText;
    m_pFeedBackText = 0;
    if (m_pForceShields)
        delete m_pForceShields;
    m_pForceShields = 0;
    if (m_pHeads)
        delete m_pHeads;
    m_pHeads = 0;
    if (m_pItemValues)
        delete m_pItemValues;
    m_pItemValues = 0;
    if (m_pVideoEffects)
        delete m_pVideoEffects;
    m_pVideoEffects = 0;
    if (m_pTutorial)
        delete m_pTutorial;
    m_pTutorial = 0;
    if (m_pDifficultyOptions)
        delete m_pDifficultyOptions;
    m_pDifficultyOptions = 0;
    if (m_pGamma)
        delete m_pGamma;
    m_pGamma = 0;
    if (m_pMovies)
        delete m_pMovies;
    m_pMovies = 0;
    if (m_pTexPacks)
        delete m_pTexPacks;
    m_pTexPacks = 0;
}

// FUNCTION: SWKOTOR 0x005C5070
int CTwoDimArrays::UnLoad2DArrays()
{
    UnLoadIPRPCostTables();
    UnLoadIPRPParamTables();
    if (m_pRemoveFXOnDeath)
        m_pRemoveFXOnDeath->Unload2DArray();
    if (m_pEffectIcon)
        m_pEffectIcon->Unload2DArray();
    if (m_pAppearance)
        m_pAppearance->Unload2DArray();
    if (m_pGender)
        m_pGender->Unload2DArray();
    if (m_pSurfaceMaterial)
        m_pSurfaceMaterial->Unload2DArray();
    if (m_pStateScripts)
        m_pStateScripts->Unload2DArray();
    if (m_pVisualEffect)
        m_pVisualEffect->Unload2DArray();
    if (m_pAreaTransition)
        m_pAreaTransition->Unload2DArray();
    if (m_pTraps)
        m_pTraps->Unload2DArray();
    if (m_pPersistentVisualEffect)
        m_pPersistentVisualEffect->Unload2DArray();
    if (m_pCreatureSpeed)
        m_pCreatureSpeed->Unload2DArray();
    if (m_pDoorTypes)
        m_pDoorTypes->Unload2DArray();
    if (m_pPlaceables)
        m_pPlaceables->Unload2DArray();
    if (m_pGenericDoors)
        m_pGenericDoors->Unload2DArray();
    if (m_pPoison)
        m_pPoison->Unload2DArray();
    if (m_pDisease)
        m_pDisease->Unload2DArray();
    if (m_pRepAdjustments)
        m_pRepAdjustments->Unload2DArray();
    if (m_pFractionalCR)
        m_pFractionalCR->Unload2DArray();
    if (m_pEncounterDifficulty)
        m_pEncounterDifficulty->Unload2DArray();
    if (m_pExcitedDuration)
        m_pExcitedDuration->Unload2DArray();
    if (m_pRegeneration)
        m_pRegeneration->Unload2DArray();
    if (m_pLightColor)
        m_pLightColor->Unload2DArray();
    if (m_pIPRPMelee)
        m_pIPRPMelee->Unload2DArray();
    if (m_pItemPropDef)
        m_pItemPropDef->Unload2DArray();
    if (m_pXpBase)
        m_pXpBase->Unload2DArray();
    if (m_pCursor)
        m_pCursor->Unload2DArray();
    if (m_pIPRPMonsterDamage)
        m_pIPRPMonsterDamage->Unload2DArray();
    if (m_pIPRPDamage)
        m_pIPRPDamage->Unload2DArray();
    if (m_pIPRPBonusCost)
        m_pIPRPBonusCost->Unload2DArray();
    if (m_pIPRPSRCost)
        m_pIPRPSRCost->Unload2DArray();
    if (m_pIPRPNeg5Cost)
        m_pIPRPNeg5Cost->Unload2DArray();
    if (m_pAmbientMusic)
        m_pAmbientMusic->Unload2DArray();
    if (m_pAmbientSound)
        m_pAmbientMusic->Unload2DArray();
    if (m_pFootstepSounds)
        m_pFootstepSounds->Unload2DArray();
    if (m_pAppearanceSounds)
        m_pAppearanceSounds->Unload2DArray();
    if (m_pWeaponSounds)
        m_pWeaponSounds->Unload2DArray();
    if (m_pAmmunitionTypes)
        m_pAmmunitionTypes->Unload2DArray();
    if (m_pKeymap)
        m_pKeymap->Unload2DArray();
    if (m_pBindableKey)
        m_pBindableKey->Unload2DArray();
    if (m_pOnHit)
        m_pOnHit->Unload2DArray();
    if (m_pOnHitDuration)
        m_pOnHitDuration->Unload2DArray();
    if (m_pDamageHitVisual)
        m_pDamageHitVisual->Unload2DArray();
    if (m_pPlaceableSounds)
        m_pPlaceableSounds->Unload2DArray();
    if (m_pBodyBag)
        m_pBodyBag->Unload2DArray();
    if (m_pPortrait)
        m_pPortrait->Unload2DArray();
    if (m_pCameraStyle)
        m_pCameraStyle->Unload2DArray();
    if (m_pRepute)
        m_pRepute->Unload2DArray();
    if (m_pPlotXP)
        m_pPlotXP->Unload2DArray();
    if (m_pNPC)
        m_pNPC->Unload2DArray();
    if (m_pSpells)
        m_pSpells->Unload2DArray();
    if (m_pFeat)
        m_pFeat->Unload2DArray();
    if (m_pFormations)
        m_pFormations->Unload2DArray();
    if (m_pGrenadeSound)
        m_pGrenadeSound->Unload2DArray();
    if (m_pPlanetary)
        m_pPlanetary->Unload2DArray();
    if (m_pFeedBackText)
        m_pFeedBackText->Unload2DArray();
    if (m_pItemValues)
        m_pItemValues->Unload2DArray();
    if (m_pVideoEffects)
        m_pVideoEffects->Unload2DArray();
    if (m_pTutorial)
        m_pTutorial->Unload2DArray();
    if (m_pDifficultyOptions)
        m_pDifficultyOptions->Unload2DArray();
    if (m_pGamma)
        m_pGamma->Unload2DArray();
    if (m_pTexPacks)
        m_pTexPacks->Unload2DArray();
    return 1;
}

// The failure exit is a shared label: every early-out jumps forward to one
// "return 0" placed before the final "return 1".
// FUNCTION: SWKOTOR 0x005C4C20
int CTwoDimArrays::Load2DArrays()
{
    LoadIPRPCostTables();
    LoadIPRPParamTables();
    if (!Load2DArrays_Appearance())
        goto failed;
    if (!Load2DArrays_Gender())
        goto failed;
    if (!Load2DArrays_SurfaceMaterial())
        goto failed;
    if (!Load2DArrays_VisualEffect())
        goto failed;
    if (!Load2DArrays_PersistentVisualEffect())
        goto failed;
    if (!Load2DArrays_CreatureSpeed())
        goto failed;
    if (!Load2DArrays_DoorTypes())
        goto failed;
    if (!Load2DArrays_GenericDoors())
        goto failed;
    if (!Load2DArrays_Placeables())
        goto failed;
    if (!Load2DArrays_AreaTransition())
        goto failed;
    if (!Load2DArrays_IPRPMelee())
        goto failed;
    if (!Load2DArrays_ItemPropDef())
        goto failed;
    if (!Load2DArrays_Portrait())
        goto failed;
    if (!Load2DArrays_IPRPDamage())
        goto failed;
    if (!Load2DArrays_Traps())
        goto failed;
    if (!Load2DArrays_LightColor())
        goto failed;
    if (g_nAppMode != 2) {
        if (!Load2DArrays_Cursor())
            goto failed;
        if (!Load2DArrays_AmbientMusic())
            goto failed;
        if (!Load2DArrays_AmbientSound())
            goto failed;
        if (!Load2DArrays_FootstepSounds())
            goto failed;
        if (!Load2DArrays_AppearanceSounds())
            goto failed;
        if (!Load2DArrays_WeaponSounds())
            goto failed;
        if (!Load2DArrays_AmmunitionTypes())
            goto failed;
        if (!Load2DArrays_Keymap())
            goto failed;
        if (!Load2DArrays_BindableKey())
            goto failed;
        if (!Load2DArrays_PlaceableSounds())
            goto failed;
        if (!Load2DArrays_CameraStyle())
            goto failed;
        if (!Load2DArrays_Tutorial())
            goto failed;
        if (!Load2DArrays_DifficultyOptions())
            goto failed;
        if (!Load2DArrays_Gamma())
            goto failed;
    }
    if (g_nAppMode != 1) {
        if (!Load2DArrays_StateScripts())
            goto failed;
        if (!Load2DArrays_Poison())
            goto failed;
        if (!Load2DArrays_Disease())
            goto failed;
        if (!Load2DArrays_RepAdjustments())
            goto failed;
        if (!Load2DArrays_FractionalCR())
            goto failed;
        if (!Load2DArrays_EncounterDifficulty())
            goto failed;
        if (!Load2DArrays_ExcitedDuration())
            goto failed;
        if (!Load2DArrays_Regeneration())
            goto failed;
        if (!Load2DArrays_XpBase())
            goto failed;
        if (!Load2DArrays_IPRPMonsterDamage())
            goto failed;
        if (!Load2DArrays_IPRPBonusCost())
            goto failed;
        if (!Load2DArrays_IPRPSRCost())
            goto failed;
        if (!Load2DArrays_IPRPNeg5Cost())
            goto failed;
        if (!Load2DArrays_Ranges())
            goto failed;
        if (!Load2DArrays_OnHit())
            goto failed;
        if (!Load2DArrays_OnHitDuration())
            goto failed;
        if (!Load2DArrays_DamageHitVisual())
            goto failed;
        if (!Load2DArrays_Animations())
            goto failed;
        if (!Load2DArrays_BodyBag())
            goto failed;
        if (!Load2DArrays_ForceAdjust())
            goto failed;
        if (!Load2DArrays_GameEffects())
            goto failed;
        if (!Load2DArrays_GameEffects())
            goto failed;
        if (!Load2DArrays_Repute())
            goto failed;
        if (!Load2DArrays_WeaponDischarge())
            goto failed;
        if (!Load2DArrays_DroidDischarge())
            goto failed;
        if (!Load2DArrays_PlotXP())
            goto failed;
        if (!Load2DArrays_CombatAnimations())
            goto failed;
        if (!Load2DArrays_DialogAnimations())
            goto failed;
        if (!Load2DArrays_NPC())
            goto failed;
        if (!Load2DArrays_Spells())
            goto failed;
        if (!Load2DArrays_Feat())
            goto failed;
        if (!Load2DArrays_Formations())
            goto failed;
        if (!Load2DArrays_GrenadeSound())
            goto failed;
        if (!Load2DArrays_Planetary())
            goto failed;
        if (!Load2DArrays_FeedBackText())
            goto failed;
        if (!Load2DArrays_ForceShields())
            goto failed;
        if (!Load2DArrays_Heads())
            goto failed;
        if (!Load2DArrays_ItemValues())
            goto failed;
        if (!Load2DArrays_VideoEffects())
            goto failed;
        if (!Load2DArrays_Movies())
            goto failed;
        if (!Load2DArrays_EffectIcon())
            goto failed;
        if (!Load2DArrays_RemoveFXOnDeath())
            goto failed;
        if (!Load2DArrays_TexPacks())
            goto failed;
    }
    return 1;
failed:
    return 0;
}
