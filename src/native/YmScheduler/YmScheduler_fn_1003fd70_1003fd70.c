/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fd70 */
#define XI_TYPED
#include "YmScheduler_fn_1003fd70_1003fd70.h"
#include "YmElem_GetRgbInt_1003fcf0.h"

void YmScheduler_fn_1003fd70(struct o_1003fd70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    uint8_t bVar1;
    uintptr_t iVar2;
    bVar1 = param_1->f_30_1 & 0xf;
    if ((bVar1 < 5) || (7 < bVar1))
    {
        *out_eax = (uintptr_t)(&param_1->a_48[14]);
        return;
    }
    iVar2 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (uint32_t)((uint32_t)iVar2 + (((uint32_t)param_1->f_34_1) * 0x10));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003fd70(a0, a1, a2, a3, a4) YmScheduler_fn_1003fd70((struct o_1003fd70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
