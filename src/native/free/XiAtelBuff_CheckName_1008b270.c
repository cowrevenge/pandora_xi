/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b270 */
#define XI_TYPED
#include "XiAtelBuff_CheckName_1008b270.h"
#include "Actor_CompareNames_1008b2b0.h"

uintptr_t XiAtelBuff_CheckName(struct o_1008b270_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (self->a_0[3].f_18_4 == 0)
    {
        edx = in_edx;
        goto L_1008b29b;
    }
    t1 = (XI_AT(-20) Actor_CompareNames(0u, (uintptr_t)(&self->a_0[3].f_1c_4), arg1, (struct o_1002a3b0_v477 *)(&self->a_0[3].f_1c_4), arg2, in_cf, in_df, in_eax, in_ebp, in_edi, arg1, in_esi, (struct o_1002a3b0_v477 *)in_edi, (struct o_100574a0_v143 *)in_esi, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        edx = t2;
        goto L_1008b29b;
    }
    edx = t2;
    *out_edx = edx;
    return (uintptr_t)(&self->a_0[3].f_14_4);
L_1008b29b:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) XiAtelBuff_CheckName((struct o_1008b270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11))))
