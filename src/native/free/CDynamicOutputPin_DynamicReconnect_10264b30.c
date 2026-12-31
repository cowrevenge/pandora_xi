/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264b30 */
#define XI_TYPED
#include "CDynamicOutputPin_DynamicReconnect_10264b30.h"

uintptr_t CDynamicOutputPin_DynamicReconnect(struct o_10264b30_0 *self, uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    struct o_10009710_1 **eax;
    uint32_t edx;
    uintptr_t t1;
    if (self->f_d4 == 0)
    {
        goto L_10264b5f;
    }
    eax = self->f_d4;
    if (self->f_d0 == 0u)
    {
        goto L_10264b5f;
    }
    edx = self->f_d0;
    *out_eax = (uintptr_t)eax;
    t1 = XI_CALL_AT(0, (uintptr_t)(*eax)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)(&self->p_c), (uintptr_t)eax, (uintptr_t)(&self->p_c), (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)edx, (uintptr_t)2u);
    return t1;
L_10264b5f:;
    return 0x80004005u;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_DynamicReconnect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CDynamicOutputPin_DynamicReconnect((struct o_10264b30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
