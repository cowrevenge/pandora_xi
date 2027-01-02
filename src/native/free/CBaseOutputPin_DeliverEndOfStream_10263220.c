/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263220 */
#define XI_TYPED
#include "CBaseOutputPin_DeliverEndOfStream_10263220.h"

uintptr_t CBaseOutputPin_DeliverEndOfStream(struct o_10263220_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1000b460_v72 **eax;
    uintptr_t t1;
    uint32_t t2;
    if (self->f_18 != 0)
    {
        eax = self->f_18;
        goto L_1026322d;
    }
    return 0x80040209u;
L_1026322d:;
    *out_eax = (uintptr_t)eax;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)(*eax)->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
    t1 = (*out_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_DeliverEndOfStream(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_DeliverEndOfStream((struct o_10263220_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
