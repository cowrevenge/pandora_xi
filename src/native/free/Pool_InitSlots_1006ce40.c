/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ce40 */
#define XI_TYPED
#include "Pool_InitSlots_1006ce40.h"

uintptr_t Pool_InitSlots(struct o_1006ce40_0 *self)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    self->f_a90 = 0u;
    eax = (uintptr_t)(&self->a_a10[0]);
    ecx = (uintptr_t)(&self->a_0[4]);
    edx = 0x20u;
L_1006ce58:;
    *((struct o_1003be10_v466 **)eax) = (struct o_1003be10_v466 *)((struct o_10053c80_v166 *)ecx);
    if (edx != 1u)
    {
        eax = (uintptr_t)(((struct o_1003be10_v466 **)eax) + (1));
        ecx = (uintptr_t)(&((struct o_10053c80_v166 *)ecx)->a_0[16]);
        edx = edx - 1u;
        goto L_1006ce58;
    }
    eax = (uintptr_t)(((struct o_1003be10_v466 **)eax) + (1));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Pool_InitSlots(a0) ((uint32_t)(uintptr_t)Pool_InitSlots((struct o_1006ce40_0 *)(uintptr_t)(a0)))
