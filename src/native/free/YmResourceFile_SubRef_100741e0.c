/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100741e0 */
#define XI_TYPED
#include "YmResourceFile_SubRef_100741e0.h"

uintptr_t YmResourceFile_SubRef(struct o_1002a830_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (arg1 < (uintptr_t)(&self->p_8))
    {
        eax = arg1;
        goto L_10074218;
    }
    if (arg1 > (uintptr_t)(&self->p_40004))
    {
        eax = arg1;
        goto L_10074218;
    }
    if (arg1 == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = ((struct o_1003de40_v37 *)arg1)->a_0[0].f_0_4;
    }
    if (ecx < (uintptr_t)(&self->p_8))
    {
        eax = arg1;
        goto L_10074212;
    }
    if (arg1 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1003de40_v37 *)arg1)->a_0[0].f_0_4;
    }
    if (eax <= (uintptr_t)(&self->p_40004))
    {
        goto L_10074218;
    }
L_10074212:;
    *out_edx = (uintptr_t)(&self->p_8);
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10074218:;
    *out_edx = (uintptr_t)(&self->p_8);
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_SubRef(a0, a1, a2) ((uint32_t)(uintptr_t)YmResourceFile_SubRef((struct o_1002a830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
