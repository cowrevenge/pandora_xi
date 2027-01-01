/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_do_IsConnected_10273c00.h"
#include "SqMatrixConnect_Advance_1027e4b0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"

uint32_t SceneRecord_do_IsConnected(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = in_ecx;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    reg_ecx = in_ecx;
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0u)
    {
        reg_eax = param_2;
        reg_ecx = ecx;
        reg_edx = edx;
        { pnx_callee_eax = reg_eax; t4 = (SqMatrixConnect_Advance(0u, XI_CAST(unsigned char *, reg_ecx), param_1, param_2, reg_edi, reg_edx, reg_esi, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax); }
        t5 = reg_ecx;
        t6 = reg_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
        reg_eax = eax;
        reg_ecx = ecx;
        reg_edx = edx;
        { pnx_callee_eax = reg_eax; t7 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, param_1 + 0x20u), &pnx_callee_eax), pnx_callee_eax); }
        t8 = reg_ecx;
        t9 = reg_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
        if ((uint8_t)eax != 0u)
        {
            reg_eax = eax;
            SqDebug_InvokeCallback18(XI_CAST(unsigned char *, reg_ecx), reg_eax, reg_ecx); t10 = 0u;
            eax = t10;
        }
    }
    reg_esi = in_esi;
    return eax;
}
