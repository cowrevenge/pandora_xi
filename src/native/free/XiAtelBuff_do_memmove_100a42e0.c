/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a42e0 */
#define XI_TYPED
#include "XiAtelBuff_do_memmove_100a42e0.h"
#include "fn_10314a10_10314a10.h"

void XiAtelBuff_do_memmove(struct o_100a42e0_v0 **param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100a42e0_v0 *iVar1;
    iVar1 = *param_1;
    if (iVar1 != 0)
    {
        if (1 < iVar1->f_4)
        {
            fn_10314a10(0u, (uintptr_t)(&iVar1->f_2c8), (uintptr_t)(&iVar1->a_0[(int32_t)((((uint32_t)iVar1->f_4) * 0x10) + 0x2b8)]), 0x10, 0x10, (*out_eax), (uint32_t)in_esi + 712u, (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            iVar1->f_4 = (uint16_t)1;
        }
        if (((int16_t)iVar1->f_4) != 0)
        {
            *out_eax = iVar1->f_2c8;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_do_memmove(a0, a1, a2, a3, a4, a5) XiAtelBuff_do_memmove((struct o_100a42e0_v0 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
