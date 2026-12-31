/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102632d0 */
#define XI_TYPED
#include "CBaseOutputPin_DeliverEndFlush_102632d0.h"

uintptr_t CBaseOutputPin_DeliverEndFlush(uint32_t pnx_entry, struct o_102632d0_1 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1001b2b0_v6 **)(*out_eax));
            goto E_102632d7;
        case 2:
            eax = (uintptr_t)((struct o_1001b2b0_v6 **)(*out_eax));
            goto E_102632dd;
        default:
            break;
    }
E_102632d0:;
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
        goto L_102632dd;
    }
E_102632d7:;
    return 0x80040209u;
L_102632dd:;
E_102632dd:;
    *out_eax = (uintptr_t)((struct o_1001b2b0_v6 **)eax);
    XI_CALL_AT(0, (uintptr_t)(*((struct o_1001b2b0_v6 **)eax))->f_40, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1001b2b0_v6 **)eax)), (uintptr_t)((struct o_1001b2b0_v6 **)eax));
    t1 = (uint32_t)(*out_eax);
    return t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_DeliverEndFlush(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_DeliverEndFlush(((a0) == 0x102632d7u ? 1u : (a0) == 0x102632ddu ? 2u : 0u), (struct o_102632d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
