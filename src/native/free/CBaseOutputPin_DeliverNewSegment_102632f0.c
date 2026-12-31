/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102632f0 */
#define XI_TYPED
#include "CBaseOutputPin_DeliverNewSegment_102632f0.h"

uintptr_t CBaseOutputPin_DeliverNewSegment(struct o_102632f0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10026990_v90 **eax;
    uintptr_t t1;
    uint32_t t2;
    if (self->f_18 != 0)
    {
        eax = self->f_18;
        goto L_102632ff;
    }
    return 0x80040209u;
L_102632ff:;
    *out_eax = (uintptr_t)eax;
    *out_edx = arg1;
    XI_CALL_AT(0, (uintptr_t)(*eax)->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)(*eax), (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6);
    t1 = (uint32_t)(*out_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_DeliverNewSegment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CBaseOutputPin_DeliverNewSegment((struct o_102632f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
