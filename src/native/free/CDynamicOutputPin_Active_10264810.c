/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264810 */
#define XI_TYPED
#include "CDynamicOutputPin_Active_10264810.h"
#include "CBaseOutputPin_Active_10263240.h"

uintptr_t CDynamicOutputPin_Active(struct o_10264810_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10028cd0_v254 **eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    if (self->f_d0 == 0)
    {
        goto L_10264836;
    }
    eax = self->f_d0;
    if (self->f_d4 == 0u)
    {
        goto L_10264836;
    }
    ecx = self->f_d4;
    *out_eax = (uintptr_t)eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return (XI_AT(-4) CBaseOutputPin_Active(0u, (struct o_10263240_1 *)self, out_eax));
L_10264836:;
    return 0x80004005u;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_Active(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CDynamicOutputPin_Active((struct o_10264810_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
