// sws_item_property_handler.h -- CSWSItemPropertyHandler, the server's item
// property apply/remove dispatcher, and its abstract base
//
// One declaration for every unit (CODE_RULES.md, R1), from the handlers'
// own copy (a/item_property_handler.h). The vtables are the original's:
// CItemPropertyApplierRemover 0x00744264 (destructor and three pure slots),
// CSWSItemPropertyHandler 0x00744284 (InitializeItemProperties +0x04,
// OnApplyItemProperty +0x08, OnRemoveItemProperty +0x0c; the slot names are
// the base's, as i/server_ai_master.h gave them). The base destructor is
// inline: the handler's destructor (0x004E53A0) expands it.
#ifndef SHARED_SWS_ITEM_PROPERTY_HANDLER_H
#define SHARED_SWS_ITEM_PROPERTY_HANDLER_H

class CSWSItem;
class CSWItemProperty;
class CSWSCreature;

// vtable 0x00744264: the three handlers are pure (_purecall).
class CItemPropertyApplierRemover {
public:
    virtual ~CItemPropertyApplierRemover() {}       // 0x004AF300
    virtual void InitializeItemProperties() = 0;    // +0x04
    virtual int OnApplyItemProperty(CSWSItem* pItem, CSWItemProperty* pProperty,
                                    CSWSCreature* pCreature, unsigned long nSlot,
                                    int bLoadingGame) = 0;                          // +0x08
    virtual int OnRemoveItemProperty(CSWSItem* pItem, CSWItemProperty* pProperty,
                                     CSWSCreature* pCreature, unsigned long nSlot) = 0;  // +0x0c
};

// vtable 0x00744284
class CSWSItemPropertyHandler;
typedef int (CSWSItemPropertyHandler::*ItemPropertyApplyFn)(CSWSItem* pItem,
        CSWItemProperty* pProperty, CSWSCreature* pCreature, unsigned long nSlot,
        int bLoadingGame);
typedef int (CSWSItemPropertyHandler::*ItemPropertyRemoveFn)(CSWSItem* pItem,
        CSWItemProperty* pProperty, CSWSCreature* pCreature, unsigned long nSlot);

class CSWSItemPropertyHandler : public CItemPropertyApplierRemover {
public:
    virtual ~CSWSItemPropertyHandler();                  // 0x004E53A0 (??_G 0x004AF3B0)

    ItemPropertyApplyFn* m_pApplyFunctions;     // 0x4: 60 entries
    ItemPropertyRemoveFn* m_pRemoveFunctions;   // 0x8: 60 entries

    virtual void InitializeItemProperties();             // +0x04 0x004EA9F0
    virtual int OnApplyItemProperty(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                          unsigned long nSlot, int bLoadingGame);                      // +0x08 0x004E5410
    virtual int OnRemoveItemProperty(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                           unsigned long nSlot);                                       // +0x0c 0x004E5450
    // Handlers without a functions.csv row yet (named by table index / behaviour).
    int ApplyBonusFeat(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long, int);   // 0x004E6D50
    int ApplyProperty29(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long, int);  // 0x004E62D0
    int ApplyProperty36(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long, int);  // 0x004E7B10
    int ApplyProperty55(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long, int);  // 0x004E7CE0
    int ApplyProperty56(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long, int);  // 0x004E7DB0
    int ApplyProperty59(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long, int);  // 0x004E7E80
    int RemoveDamageBonus(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);     // 0x004E86F0 (pilot1)
    int RemoveDamageImmunity(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);  // 0x004E97A0
    int RemoveImmunity(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);        // 0x004EA3F0
    int RemoveNothing(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);         // 0x00401590 (folded)
    int RemoveRegeneration(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);    // 0x004EA650
    int RemoveProperty36(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);      // 0x004EA580
    int RemoveTrueSeeing(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);      // 0x004E95A0
    int RemoveFreedomOfMovement(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long); // 0x004E9620
    int RemoveProperty55(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);      // 0x004EA6E0
    int RemoveProperty56(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);      // 0x004EA770
    int RemoveProperty59(CSWSItem*, CSWItemProperty*, CSWSCreature*, unsigned long);      // 0x004EA800

    int ApplyTrueSeeing(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                        unsigned long nSlot, int bLoadingGame);
    int ApplyRegeneration(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                          unsigned long nSlot, int bLoadingGame);
    int ApplyDamageReduction(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                             unsigned long nSlot, int bLoadingGame);
    int ApplyDamageResistance(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                              unsigned long nSlot, int bLoadingGame);
    int ApplyDamageVulnerability(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                                 unsigned long nSlot, int bLoadingGame);
    int ApplyImprovedSavingThrow(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                                 unsigned long nSlot, int bLoadingGame);
    int ApplyReducedSavingThrows(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                                 unsigned long nSlot, int bLoadingGame);
    int ApplyChangedSavingThrow(CSWSItem* pItem, int nValue, CSWItemProperty* pProperty,
                                CSWSCreature* pCreature, int bLoadingGame);

    int ApplyAbilityBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                          unsigned long nSlot, int bLoadingGame);
    int ApplyACBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                     unsigned long nSlot, int bLoadingGame);
    int ApplyDecreasedAbilityScore(CSWSItem* pItem, CSWItemProperty* pProperty,
                                   CSWSCreature* pCreature, unsigned long nSlot, int bLoadingGame);
    int ApplyDecreasedAC(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                         unsigned long nSlot, int bLoadingGame);
    int ApplyDecreasedSkillModifier(CSWSItem* pItem, CSWItemProperty* pProperty,
                                    CSWSCreature* pCreature, unsigned long nSlot, int bLoadingGame);
    int RemoveAbilityBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                           unsigned long nSlot);
    int RemoveACBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                      unsigned long nSlot);
    int RemoveDecreasedAbilityScore(CSWSItem* pItem, CSWItemProperty* pProperty,
                                    CSWSCreature* pCreature, unsigned long nSlot);
    int RemoveDecreasedAC(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                          unsigned long nSlot);
    int RemoveDecreasedSkillModifier(CSWSItem* pItem, CSWItemProperty* pProperty,
                                     CSWSCreature* pCreature, unsigned long nSlot);
    int ApplyAttackPenalty(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                           unsigned long nSlot, int bLoadingGame);
    int ApplyDamagePenalty(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                           unsigned long nSlot, int bLoadingGame);
    int ApplyImprovedForceResistance(CSWSItem* pItem, CSWItemProperty* pProperty,
                                     CSWSCreature* pCreature, unsigned long nSlot, int bLoadingGame);
    int RemoveImprovedForceResistance(CSWSItem* pItem, CSWItemProperty* pProperty,
                                      CSWSCreature* pCreature, unsigned long nSlot);
    int RemoveBonusFeat(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                        unsigned long nSlot);
    int RemoveDamageReduction(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                              unsigned long nSlot);
    int RemoveDamageResistance(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                               unsigned long nSlot);
    int RemoveDamageVulnerability(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                                  unsigned long nSlot);
    int RemoveImprovedSavingThrow(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                                  unsigned long nSlot);
    int RemoveReducedSavingThrow(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                                 unsigned long nSlot);
    int RemoveEnhancementPenalty(CSWSItem* pItem, CSWItemProperty* pProperty,
                                 CSWSCreature* pCreature, unsigned long nSlot);
    int RemoveAttackPenalty(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                            unsigned long nSlot);
    int RemoveDamagePenalty(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                            unsigned long nSlot);
    int RemoveAttackBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                          unsigned long nSlot);
    int RemoveEnhancementBonus(CSWSItem* pItem, CSWItemProperty* pProperty,
                               CSWSCreature* pCreature, unsigned long nSlot);
    int ApplyAttackBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                         unsigned long nSlot, int bLoadingGame);
    int ApplyDamageBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                         unsigned long nSlot, int bLoadingGame);
    int ApplyEnhancementBonus(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                              unsigned long nSlot, int bLoadingGame);
    int ApplyEnhancementPenalty(CSWSItem* pItem, CSWItemProperty* pProperty,
                                CSWSCreature* pCreature, unsigned long nSlot, int bLoadingGame);
    int ApplySpecialWalk(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                         unsigned long nSlot, int bLoadingGame);
    int ApplyFreedomOfMovement(CSWSItem* pItem, CSWItemProperty* pProperty,
                               CSWSCreature* pCreature, unsigned long nSlot, int bLoadingGame);
    int ApplyDamageImmunity(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                            unsigned long nSlot, int bLoadingGame);
    int ApplyImmunity(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                      unsigned long nSlot, int bLoadingGame);
    int RemoveSpecialWalk(CSWSItem* pItem, CSWItemProperty* pProperty, CSWSCreature* pCreature,
                          unsigned long nSlot);
    int RemoveChangedSavingThrow(int nValue, CSWSItem* pItem, CSWItemProperty* pProperty,
                                 CSWSCreature* pCreature);
};

#endif
