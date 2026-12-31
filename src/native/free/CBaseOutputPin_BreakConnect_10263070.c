/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263070 */
#define XI_TYPED
#include "CBaseOutputPin_BreakConnect_10263070.h"

uintptr_t CBaseOutputPin_BreakConnect(struct o_10263070_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_10263070_v4 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10263070_v4 **t5;
    struct o_10263070_v4 *t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_98 == 0)
    {
        edx = in_edx;
        goto L_1026309d;
    }
    eax = (uintptr_t)self->f_98;
    *out_eax = (uintptr_t)((struct o_10263070_v4 **)eax);
    *out_edx = in_edx;
    t1 = *((struct o_10263070_v4 **)eax);
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_10263070_v4 **)eax));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t4;
        goto L_102630b9;
    }
    ecx = t3;
    t5 = self->f_98;
    *out_edx = (uintptr_t)(*t5);
    t6 = *t5;
    XI_CALL_AT(-4, (uintptr_t)t6->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t5);
    t7 = (*out_edx);
    self->f_98 = 0;
    edx = t7;
L_1026309d:;
    if (self->f_9c != 0)
    {
        eax = (uintptr_t)self->f_9c;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)(*((struct o_101bbc60_v423 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_101bbc60_v423 **)eax)), (uintptr_t)((struct o_101bbc60_v423 **)eax));
        t8 = (*out_edx);
        self->f_9c = 0;
        edx = t8;
    }
    eax = 0u;
L_102630b9:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_BreakConnect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_BreakConnect((struct o_10263070_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
