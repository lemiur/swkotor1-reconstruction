// sws_effect_list_handler.h -- CSWSEffectListHandler, the server's effect
// apply/remove dispatcher, and its abstract base
//
// One declaration for every unit (CODE_RULES.md, R1), from the handlers'
// own copy (a/effect_list_handler.h). The vtables are the original's:
// CGameEffectApplierRemover 0x00744254 (destructor and three pure slots),
// CSWSEffectListHandler 0x00744274 (InitializeEffects +0x04, OnApplyEffect
// +0x08, OnRemoveEffect +0x0c). The base destructor is inline: the handler's
// destructor (0x004D82B0) expands it.
#ifndef SHARED_SWS_EFFECT_LIST_HANDLER_H
#define SHARED_SWS_EFFECT_LIST_HANDLER_H

class CSWSObject;
class CGameEffect;

// vtable 0x00744254: the three handlers are pure (_purecall).
class CGameEffectApplierRemover {
public:
    virtual ~CGameEffectApplierRemover() {}         // 0x004AF2D0
    virtual void InitializeEffects() = 0;           // +0x04
    virtual int OnApplyEffect(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame) = 0;   // +0x08
    virtual int OnRemoveEffect(CSWSObject* pObject, CGameEffect* pEffect) = 0;                    // +0x0c
};

class CSWSEffectListHandler;
typedef int (CSWSEffectListHandler::*EffectApplyFn)(CSWSObject* pObject, CGameEffect* pEffect,
                                                     int bLoadingGame);
typedef int (CSWSEffectListHandler::*EffectRemoveFn)(CSWSObject* pObject, CGameEffect* pEffect);

// vtable 0x00744274
class CSWSEffectListHandler : public CGameEffectApplierRemover {
public:
    int OnRemoveSummonCreature(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveSetStateInternal(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyACIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyACDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    virtual ~CSWSEffectListHandler();           // 0x004D82B0 (??_G 0x004AF390)
    virtual int OnApplyEffect(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);     // +0x08 0x004D8320
    virtual int OnRemoveEffect(CSWSObject* pObject, CGameEffect* pEffect);                      // +0x0c 0x004D8360

    int OnApply8D4(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);       // 0x004D83A0
    int OnRemove8D4(CSWSObject* pObject, CGameEffect* pEffect);                        // 0x004D83F0
    int OnApplyAssuredDeflection(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveAssuredDeflection(CSWSObject* pObject, CGameEffect* pEffect);          // 0x004D8490
    int OnApplyAbilityIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveAbilityIncrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyAbilityDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveAbilityDecrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplySavingThrowIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplySavingThrowDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyAttackIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyAttackDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyFlag344(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // 0x004D9200 (placeholder)
    int OnApplyDamageDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveFlag344(CSWSObject* pObject, CGameEffect* pEffect);  // 0x004D92A0 (placeholder)
    int OnApplyTemporaryHitpoints(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDamageImmunityIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDamageImmunityDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveEntangled(CSWSObject* pObject, CGameEffect* pEffect);

    // 0x004DA050-0x004DF510 (effect_list_handler2.cpp)
    int OnApplySetAIState(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyEnemyAttackBonus(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyMovementSpeedIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyMovementSpeedDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveAreaOfEffect(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyForceResistanceIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyRegenerate(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemove9E0(CSWSObject* pObject, CGameEffect* pEffect);       // 0x004DB810 (placeholder)
    int OnRemove9E4(CSWSObject* pObject, CGameEffect* pEffect);       // 0x004DB870 (placeholder)
    int OnRemove8C8(CSWSObject* pObject, CGameEffect* pEffect);       // 0x004DC380 (placeholder)
    int OnRemove8E4(CSWSObject* pObject, CGameEffect* pEffect);       // 0x004DC500 (placeholder)
    int OnApply8E8(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // 0x004DC530
    int OnApplySkillIncrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplySkillDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApply8EC(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // 0x004DCD00
    int OnApplyMissChance(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyStats6C(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // 0x004DD100
    int OnRemoveNegativeLevel(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyVampiricRegeneration(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyForceResisted(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyForceFizzle(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int IsEffectToIgnoreOnDeath(CGameEffect* pEffect);

    // Untabled handlers (effect_list_handler3.cpp; placeholder names)
    int OnApplyStats11C(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveAIValue(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyLinkedVisual(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyForceResistanceDecrease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyLink(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemove8CC(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemove8D0(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApply9A4(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemove9A4(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveCreatureOnly(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyA9C(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveA9C(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyCreatureOnly(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveA04(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveNothing(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyA10(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemove4EE150(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveServerFlags(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyRulesEntry(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyCommandable(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyCommandable2(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyHitPoints126(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveHitPoints126(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyHitPoints124(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDamage124(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyHeal124(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyVisualCopy(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveApplyVisual17(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyTemporary54(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyPair2F49(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyPair1C30(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyPair3119(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyFloat39(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyArea(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveCombatPause(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyImmunityFeedback(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyTargetEvent(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);

    // 0x004E1A70-0x004E478B (effect_list_handler4.cpp)
    int OnRemoveSetAIState(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveEnemyAttackBonus(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveArcaneSpellFailure(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemove8E8(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveSpecialWalkAnimation(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemove8ECBit0(CSWSObject* pObject, CGameEffect* pEffect);  // 0x004E32A0 (placeholder)
    int OnRemoveBlindness(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyInvisibility(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveBonusFeat(CSWSObject* pObject, CGameEffect* pEffect);

    // effect_list_handler5.cpp
    int OnRemoveEffectIcon(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplySlow(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDispelAllMagic(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyTimestop(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyBlindness(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveACIncrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveACDecrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveDamageImmunityIncrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveDamageImmunityDecrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveSetState(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveMovementSpeedChange(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveForceResistanceIncrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyUltraVision(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveUltraVision(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveInvisibility(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveForceResistanceDecrease(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyHasteOrSlow(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveHasteOrSlow(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyVision(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDisguise(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyTrueSeeing(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveTrueSeeing(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyBonusFeat(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);

    // effect_list_handler6.cpp
    int OnApplySanctuary(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveSanctuary(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyResurrection(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyPureGoodPowers(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyPureEvilPowers(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyEffectIcon(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);

    // effect_list_handler7.cpp
    int OnApplyAreaOfEffect(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDeaf(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyEntangled(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnRemoveDisappearAppear(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveTemporaryHitpoints(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveWounding(CSWSObject* pObject, CGameEffect* pEffect);
    int OnRemoveHitPointChangeWhenDying(CSWSObject* pObject, CGameEffect* pEffect);
    int OnApplyCurse(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyDisease(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyPoison(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplyNegativeLevel(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    int OnApplySetStateInternal(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    virtual void InitializeEffects();           // +0x04 0x004E4A10

    // handlers not reconstructed yet (registered by InitializeEffects)
    int OnApplySummonCreature(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);    // 0x004D8680
    int OnApplySummonParty(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);       // 0x004D8A40
    int OnApplyKnockdown(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);         // 0x004D99B0
    int OnApplyDisarm(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);            // 0x004D9CE0
    int OnApplyVisualEffect(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);      // 0x004DAA40
    int OnApplyForceJumpDelayed(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // 0x004DE0A0
    int OnApplyLightsaberThrow(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);   // 0x004DE600
    int OnApplyForceShield(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);       // 0x004DF540
    int OnApplyDamage(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);            // 0x004DFA40
    int OnApplyHeal(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);              // 0x004E0750
    int OnApplyDeath(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);             // 0x004E0AC0
    int OnApplySetState(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);          // 0x004E1C20
    int OnApplyForcePush(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);         // 0x004E3800
    int OnApplyDispelBestMagic(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);   // 0x004E43C0
    // returns 0; folded with other three-argument zero leaves at 0x0066B360 (placeholder name)
    int OnApplyNothing(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);
    // InitializeEffects slots whose identical bodies the linker folded into one
    // address (placeholder names: base handler + effect type)
    int OnRemoveFlag344Type1B(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveFlag344
    int OnRemoveFlag344Type0A(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveFlag344
    int OnRemoveFlag344Type0B(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveFlag344
    int OnRemoveFlag344Type0D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveFlag344
    int OnRemoveFlag344Type0E(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveFlag344
    int OnApplyNothingType3D(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyNothing
    int OnRemoveNothingType3D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnApplyNothingType0C(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyNothing
    int OnRemoveMovementSpeedChangeType1D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveMovementSpeedChange
    int OnRemoveNothingType20(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnApplyNothingType41(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyNothing
    int OnRemoveNothingType41(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnApplyNothingType32(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyNothing
    int OnRemoveNothingType32(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType2D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType4A(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType4B(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnApplyMissChanceType4C(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyMissChance
    int OnRemoveNothingType4C(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnApplyNothingType4E(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyNothing
    int OnRemoveNothingType4E(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType16(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType36(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType37(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType38(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType44(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType45(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType4D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveSummonCreatureType59(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveSummonCreature
    int OnApplyCreatureOnlyType2B(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnApplyCreatureOnlyType42(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnRemoveCreatureOnlyType42(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveCreatureOnly
    int OnApplyCreatureOnlyType5C(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnRemoveCreatureOnlyType5C(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveCreatureOnly
    int OnApplyCreatureOnlyType5D(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnRemoveCreatureOnlyType5D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveCreatureOnly
    int OnApplyCreatureOnlyType5E(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnRemoveCreatureOnlyType5E(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveCreatureOnly
    int OnApplyCreatureOnlyType61(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnRemoveCreatureOnlyType61(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveCreatureOnly
    int OnApplyCreatureOnlyType63(CSWSObject* pObject, CGameEffect* pEffect, int bLoadingGame);  // folded with OnApplyCreatureOnly
    int OnRemoveCreatureOnlyType63(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveCreatureOnly
    int OnRemoveNothingType66(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType67(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType6B(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType6C(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing
    int OnRemoveNothingType6D(CSWSObject* pObject, CGameEffect* pEffect);  // folded with OnRemoveNothing

    EffectApplyFn* m_pApplyFunctions;           // 0x04
    EffectRemoveFn* m_pRemoveFunctions;         // 0x08
};

#endif
