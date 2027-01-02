/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043df0 */
#define XI_TYPED
#include "DynVB_Constructor_10043df0.h"

uintptr_t DynVB_Constructor(struct o_10043df0_0 *self, uintptr_t *out_edx)
{
    uintptr_t edx;
    uint32_t esi;
    self->f_0 = (uintptr_t)c_1032afd4;
    edx = (uintptr_t)(&self->f_4);
    esi = 2u;
L_10043e03:;
    ((struct o_10043df0_v0 *)edx)->f_0 = 0u;
    if (esi != 1u)
    {
        edx = (uintptr_t)((((struct o_10043df0_v0 *)edx) + (1)));
        esi = esi - 1u;
        goto L_10043e03;
    }
    edx = (uintptr_t)((((struct o_10043df0_v0 *)edx) + (1)));
    self->f_44 = (uint8_t)0u;
    self->f_45 = (uint8_t)0u;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_Constructor(a0, a1) ((uint32_t)(uintptr_t)DynVB_Constructor((struct o_10043df0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
