/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc9e0 */
#define XI_TYPED
#include "FsMemory_Constructor_101bc9e0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

void FsMemory_Constructor(struct o_101bc9e0_0 *param_1, uint32_t param_2, uintptr_t in_df, struct o_101c2700_v47 **in_ebx, uintptr_t in_edi, void *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0x0u;
    uint32_t uVar1;
    uintptr_t puVar2;
    ((XI_AT(-28) TextInputFiles_AllocZeroed(0u, in_esi, (uintptr_t)in_ebx, (uintptr_t)in_ebx, in_df, (*out_eax), in_edi, (*out_edx), (uintptr_t)in_esi, (struct o_10001e70_v183 *)in_edi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    if (param_1->f_0 == 0)
    {
        param_1->f_4 = 0;
        param_1->f_8 = 0;
        *out_eax = (uintptr_t)param_1;
        return;
    }
    uVar1 = param_2 >> 2;
    param_1->f_4 = param_2;
    puVar2 = (uintptr_t)param_1->f_0;
    for (; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint8_t *)puVar2) = (uint8_t)0;
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
    }
    param_1->f_8 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMemory_Constructor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsMemory_Constructor((struct o_101bc9e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_101c2700_v47 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
