// Worker J matching headers: the NWScript virtual machine (CVirtualMachine
// facade, CVirtualMachineInternal, CVirtualMachineStack,
// CVirtualMachineScript), 0x005D0F40-0x005D4C10.
#ifndef J_VM_H
#define J_VM_H

#include "j/exo_string.h"
#include "j/res.h"

#include "shared/res_struct.h"

#include "shared/res_struct.h"

#include "shared/res_gff.h"

#include "shared/vector.h"

// Game-side command implementer (CScriptCompiler side, vtable slots used here).
#include "shared/sw_virtual_machine_commands.h"

class CVirtualMachineInternal;

#include "shared/virtual_machine_stack.h"

#include "shared/virtual_machine_script.h"

class CVirtualMachineInternal : public CResHelper<CResNCS, 2010> {
public:
    CVirtualMachineInternal();                                      // 0x005D4900
    virtual ~CVirtualMachineInternal();                             // 0x005D49B0

    int RunScript(CExoString* sScriptName, unsigned long oid, int bOidValid); // 0x005D45D0
    int RunScriptSituation(void* pScript, unsigned long oid, int bOidValid); // 0x005D4AD0
    int GetRunScriptReturnValue(int* nParameterType, void** pParameter); // 0x005D1820
    void SetCommandImplementer(CVirtualMachineCmdImplementer* pImplementer); // 0x005D1A40
    void InitializeScript(CVirtualMachineScript* pScript, char* pData, int nSize); // 0x005D16F0
    int ReadScriptFile(CExoString* sScriptName);                    // 0x005D2260
    int SetUpScriptSituation(CVirtualMachineScript* pScript);       // 0x005D23E0
    int RunScriptFile(int nInstructionPointer);                     // 0x005D4270
    int ExecuteCode(int* pInstructionPointer, char* pCode, int nCodeSize); // 0x005D2BD0
    int PopReturnValue(int* pValue);                                // 0x005D17B0
    int PushReturnValue(int nValue);                                // 0x005D17F0

    int StackPopInteger(int* nValue);                               // 0x005D24C0
    int StackPushInteger(int nValue);                               // 0x005D1850
    int StackPopFloat(float* fValue);                               // 0x005D2510
    int StackPushFloat(float fValue);                               // 0x005D1880
    int StackPopVector(Vector* vValue);                             // 0x005D2560
    int StackPushVector(Vector vValue);                             // 0x005D18B0
    int StackPopString(CExoString* sValue);                         // 0x005D25E0
    int StackPushString(const CExoString& sValue);                  // 0x005D1930
    int StackPopEngineStructure(int nType, void** pValue);          // 0x005D2630
    int StackPushEngineStructure(int nType, void* pValue);          // 0x005D19C0
    int StackPopObject(unsigned long* oidValue);                    // 0x005D26A0
    int StackPushObject(unsigned long oidValue);                    // 0x005D1A10
    int StackPopCommand(CVirtualMachineScript** pScript);           // 0x005D4380
    int SaveScriptSituation(void* pScript, CResGFF* pGFF, CResStruct* pStruct); // 0x005D47A0
    int LoadScriptSituation(void** pScript, CResGFF* pGFF, CResStruct* pStruct); // 0x005D26F0
    void DeleteScriptSituation(void* pScript);                       // 0x005D48E0
    int DeleteScript(CVirtualMachineScript* pScript);               // 0x005D44F0

    int m_nReturnValueType;                                         // 0x1c
    int m_nReturnValue;                                             // 0x20
    int m_n24;                                                      // 0x24
    int m_nRecursionLevel;                                          // 0x28
    CVirtualMachineScript m_pVirtualMachineScript[8];               // 0x2c
    int m_bValidObjectRunScript[8];                                 // 0x16c
    unsigned long m_oidObjectRunScript[8];                          // 0x18c
    CVirtualMachineStack m_cRunTimeStack;                           // 0x1ac
    int m_nReturnStackDepth;                                        // 0x1c4
    int m_pReturnStack[0x80];                                       // 0x1c8
    int m_nCommandInstructPtr;                                      // 0x3c8
    int m_nCommandStackSize;                                        // 0x3cc
    int m_nCommandBasePointer;                                      // 0x3d0
    CVirtualMachineCmdImplementer* m_pCmdImplementer;               // 0x3d4
};

class CVirtualMachine {
public:
    CVirtualMachine();                                              // 0x005D0F40
    ~CVirtualMachine();                                             // 0x005D0FB0

    int RunScript(CExoString* sScriptName, unsigned long oid, int bOidValid);
    int RunScriptSituation(void* pScript, unsigned long oid, int bOidValid);
    int GetRunScriptReturnValue(int* nParameterType, void** pParameter);
    void SetCommandImplementer(CVirtualMachineCmdImplementer* pImplementer);
    int StackPopInteger(int* nValue);
    int StackPushInteger(int nValue);
    int StackPopFloat(float* fValue);
    int StackPushFloat(float fValue);
    int StackPopVector(Vector* vValue);
    int StackPushVector(Vector vValue);
    int StackPopString(CExoString* sValue);
    int StackPushString(const CExoString& sValue);
    int StackPopEngineStructure(int nType, void** pValue);
    int StackPushEngineStructure(int nType, void* pValue);
    int StackPopObject(unsigned long* oidValue);
    int StackPushObject(unsigned long oidValue);
    int StackPopCommand(CVirtualMachineScript** pScript);
    int SaveScriptSituation(void* pScript, CResGFF* pGFF, CResStruct* pStruct);
    int LoadScriptSituation(void** pScript, CResGFF* pGFF, CResStruct* pStruct);
    void DeleteScriptSituation(void* pScript);

    CVirtualMachineInternal* m_pInternal;                           // 0x00
};

#endif
