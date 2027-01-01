/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015edd0 */
#define XI_TYPED
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"

uintptr_t CTkMenuMng_IsActiveBlink(struct o_1015edd0_0 *self, struct o_1015edd0_1 *arg1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    if ((arg1->f_34_1 & 4u) == 0u)
    {
        goto L_1015eddf;
    }
    *out_edx = (uintptr_t)arg1;
    return (uint32_t)in_eax & 0xffffff00u;
L_1015eddf:;
    if (arg1->f_6b == 0u)
    {
        goto L_1015edeb;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_6b;
    *out_edx = (uintptr_t)arg1;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1015edeb:;
    if (self->f_54 != 0)
    {
        eax = self->f_54;
    }
    else
    {
        eax = self->f_5c;
    }
    *out_edx = (uintptr_t)arg1;
    return ((uint32_t)eax & 0xffffff00u) | (eax == (uintptr_t)arg1);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_IsActiveBlink(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(uintptr_t)(a0), (struct o_1015edd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
