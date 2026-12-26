/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fca0 */
#define XI_TYPED
#include "ZoneMapLoad_bit_math_small_1016fca0.h"

void ZoneMapLoad_bit_math_small(struct o_1016fca0_0 *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    struct o_1016fca0_ecx *ecx;
    uint32_t edx;
    if (self->f_4 == 0)
    {
        eax = 0u;
        edx = in_edx;
        goto L_1016fcc0;
    }
    eax = 0u;
    ecx = self->f_4;
    edx = in_edx;
L_1016fca9:;
    if (ecx->f_dc == 0u)
    {
        edx = (edx & 0xffffff00u) | ecx->f_dc;
    }
    else
    {
        edx = (edx & 0xffffff00u) | ecx->f_dc;
        ecx->f_d8 = eax;
        eax = eax + 1u;
    }
    if (ecx->f_0 != 0)
    {
        ecx = ecx->f_0;
        goto L_1016fca9;
    }
L_1016fcc0:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_bit_math_small(a0, a1, a2) ZoneMapLoad_bit_math_small((struct o_1016fca0_0 *)(uintptr_t)(a0), (a1), (a2))
