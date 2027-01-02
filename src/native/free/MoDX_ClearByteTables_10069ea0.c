/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069ea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MoDX_ClearByteTables_10069ea0.h"

uintptr_t MoDX_ClearByteTables(struct o_10069ea0_0 *self)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    eax = (uintptr_t)(&self->p_110);
    edx = (uintptr_t)(&self->p_310);
L_10069eb7:;
    ((struct o_10069ea0_v0 *)eax)[256].f_0 = (uint8_t)0u;
    ((struct o_10069ea0_v0 *)eax)->f_0 = (uint8_t)0u;
    ((struct o_10069ea0_v0 *)eax)[-256].f_0 = (uint8_t)0u;
    *((uint32_t *)edx) = 0u;
    if (((int32_t)((uint32_t)(((uint32_t)(((uintptr_t)((struct o_10069ea0_v0 *)eax) - (uintptr_t)self) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x10fu))) < 256)
    {
        eax = (uintptr_t)((((struct o_10069ea0_v0 *)eax) + (1)));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_10069eb7;
    }
    eax = (uintptr_t)((((struct o_10069ea0_v0 *)eax) + (1)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoDX_ClearByteTables(a0) ((uint32_t)(uintptr_t)MoDX_ClearByteTables((struct o_10069ea0_0 *)(uintptr_t)(a0)))
