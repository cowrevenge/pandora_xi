/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263240 */
#define XI_TYPED
#include "CBaseOutputPin_Active_10263240.h"

uintptr_t CBaseOutputPin_Active(uint32_t pnx_entry, struct o_10263240_1 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10028cd0_v254 **)(*out_eax));
            goto E_1026324a;
        case 2:
            eax = (uintptr_t)((struct o_10028cd0_v254 **)(*out_eax));
            goto E_10263250;
        default:
            break;
    }
E_10263240:;
    if (self->f_98 != 0)
    {
        eax = (uintptr_t)self->f_98;
        goto L_10263250;
    }
E_1026324a:;
    return 0x8004020au;
L_10263250:;
E_10263250:;
    *out_eax = (uintptr_t)((struct o_10028cd0_v254 **)eax);
    XI_CALL_AT(0, (uintptr_t)(*((struct o_10028cd0_v254 **)eax))->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_10028cd0_v254 **)eax)), (uintptr_t)((struct o_10028cd0_v254 **)eax));
    t1 = (uint32_t)(*out_eax);
    return t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_Active(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_Active(((a0) == 0x1026324au ? 1u : (a0) == 0x10263250u ? 2u : 0u), (struct o_10263240_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
