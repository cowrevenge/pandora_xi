/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102632b0 */
#define XI_TYPED
#include "CBaseOutputPin_DeliverBeginFlush_102632b0.h"

uintptr_t CBaseOutputPin_DeliverBeginFlush(uint32_t pnx_entry, struct o_102632b0_1 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100035b0_v27 **)(*out_eax));
            goto E_102632b7;
        case 2:
            eax = (uintptr_t)((struct o_100035b0_v27 **)(*out_eax));
            goto E_102632bd;
        default:
            break;
    }
E_102632b0:;
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
        goto L_102632bd;
    }
E_102632b7:;
    return 0x80040209u;
L_102632bd:;
E_102632bd:;
    *out_eax = (uintptr_t)((struct o_100035b0_v27 **)eax);
    t1 = XI_CALL_AT(0, (uintptr_t)(*((struct o_100035b0_v27 **)eax))->f_3c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100035b0_v27 **)eax)), (uintptr_t)((struct o_100035b0_v27 **)eax));
    return t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_DeliverBeginFlush(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_DeliverBeginFlush(((a0) == 0x102632b7u ? 1u : (a0) == 0x102632bdu ? 2u : 0u), (struct o_102632b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
