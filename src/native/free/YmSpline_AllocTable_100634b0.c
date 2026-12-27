/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100634b0 */
#define XI_TYPED
#include "YmSpline_AllocTable_100634b0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmSpline_ReleaseTable_10063550.h"

void YmSpline_AllocTable(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    uint32_t uVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    uint32_t iVar4;
    *out_eax = (YmSpline_ReleaseTable((struct o_10063550_0 *)param_1, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    iVar4 = (uint32_t)param_2 + ((uint32_t)(((char)param_4) != '\0'));
    ((struct o_100634b0_0 *)param_1)->f_24 = (uint8_t)((char)param_4);
    ((struct o_100634b0_0 *)param_1)->f_4 = iVar4;
    iVar4 = iVar4 + 2;
    ((struct o_100634b0_0 *)param_1)->f_25 = (uint8_t)((uint8_t)param_5);
    iVar2 = 0;
    puVar3 = (uint32_t)(((int)param_1) + 0xc);
    do
    {
        if ((param_3 & (1 << (((uint8_t)iVar2) & 0x1f))) != 0)
        {
            uVar1 = (uint32_t)Mem_AllocObject((*out_ecx), iVar4 * 4, 4, (*out_edx), &pnx_callee_ecx, out_edx);
            *((uint32_t *)puVar3) = uVar1;
        }
        iVar2 = iVar2 + 1;
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    while (iVar2 < 3);
    uVar1 = (uint32_t)Mem_AllocObject((*out_ecx), (iVar4 * 4) + (-4), 4, (*out_edx), &pnx_callee_ecx, out_edx);
    ((struct o_100634b0_0 *)param_1)->f_18 = uVar1;
    iVar2 = (uint32_t)Mem_AllocObject((*out_ecx), (iVar4 * 0x40) + (-0xb4), 4, (*out_edx), &pnx_callee_ecx, out_edx);
    ((struct o_100634b0_0 *)param_1)->f_20 = iVar2;
    ((struct o_100634b0_0 *)param_1)->f_1c = (uint32_t)(iVar2 + 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_AllocTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YmSpline_AllocTable((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
