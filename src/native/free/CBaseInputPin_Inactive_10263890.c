/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263890 */
#define XI_TYPED
#include "CBaseInputPin_Inactive_10263890.h"

uintptr_t CBaseInputPin_Inactive(struct o_10263890_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100013c0_v172 **eax;
    struct o_100013c0_v172 **t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = self->f_9c;
    self->f_24 = (uint8_t)0u;
    if (t1 != 0)
    {
        eax = t1;
        goto L_102638a5;
    }
    *out_edx = 0u;
    return 0x8004020au;
L_102638a5:;
    self->f_a1 = (uint8_t)0u;
    *out_eax = (uintptr_t)eax;
    *out_edx = 0u;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)(*eax) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_Inactive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseInputPin_Inactive((struct o_10263890_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
