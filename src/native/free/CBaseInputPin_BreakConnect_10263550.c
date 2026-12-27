/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263550 */
#define XI_TYPED
#include "CBaseInputPin_BreakConnect_10263550.h"

uintptr_t CBaseInputPin_BreakConnect(struct o_1025fc50_4 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    struct o_10263550_v2 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_10263550_v2 **t4;
    if (self->f_9c == 0)
    {
        goto L_1026357d;
    }
    eax = (uintptr_t)self->f_9c;
    *out_eax = (uintptr_t)((struct o_10263550_v2 **)eax);
    t1 = *((struct o_10263550_v2 **)eax);
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_10263550_v2 **)eax));
    t3 = (uint32_t)(*out_ecx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_1026357f;
    }
    ecx = t3;
    t4 = self->f_9c;
    XI_CALL_AT(-4, (uintptr_t)(*t4)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t4);
    self->f_9c = 0;
L_1026357d:;
    eax = 0u;
L_1026357f:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_BreakConnect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseInputPin_BreakConnect((struct o_1025fc50_4 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
