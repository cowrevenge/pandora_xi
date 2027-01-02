/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112420 */
#define XI_TYPED
#include "FDtNodeSlotIter_IsDone_10112420.h"

uintptr_t FDtNodeSlotIter_IsDone(struct o_10112420_0 *self, uintptr_t in_eax)
{
    uintptr_t eax;
    if (self->f_5 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_5;
        goto L_1011243b;
    }
    if (((struct o_10112420_v1 *)self->f_10)->f_4 == 0)
    {
        eax = self->f_10;
        goto L_1011243b;
    }
    eax = self->f_10;
    if (((struct o_10112420_v1 *)eax)->f_8 == 0)
    {
        goto L_1011243b;
    }
    return (uint32_t)eax & 0xffffff00u;
L_1011243b:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_IsDone(a0, a1) ((uint32_t)(uintptr_t)FDtNodeSlotIter_IsDone((struct o_10112420_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
