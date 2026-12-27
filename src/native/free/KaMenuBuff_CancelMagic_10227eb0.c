/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227eb0 */
#define XI_TYPED
#include "KaMenuBuff_CancelMagic_10227eb0.h"
#include "SendBuffCancel_100a0590.h"

void KaMenuBuff_CancelMagic(struct o_10227eb0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    iVar1 = param_1->f_30;
    if (param_1->a_0[(int32_t)(iVar1 + 0x2d0)] != '\0')
    {
        (XI_AT(-8) SendBuffCancel((void *)param_1, ((((uint32_t)((short)(iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)param_1->a_290[(int32_t)iVar1]) & 0xffffu), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_CancelMagic(a0, a1, a2, a3) (XI_SP(a2) KaMenuBuff_CancelMagic((struct o_10227eb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
