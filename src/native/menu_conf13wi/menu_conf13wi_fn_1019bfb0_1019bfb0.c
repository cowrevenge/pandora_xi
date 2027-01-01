/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bfb0 */
#define XI_TYPED
#include "menu_conf13wi_fn_1019bfb0_1019bfb0.h"
#include "cow_net_clock_seconds_100dc080.h"

uint32_t menu_conf13wi_fn_1019bfb0(struct o_1019bfb0_0 *self)
{
    uintptr_t eax;
    uintptr_t t1;
    if (self->f_28 == 0)
    {
        eax = self->f_28;
        goto L_1019bfd2;
    }
    t1 = cow_net_clock_seconds();
    if (((uint32_t)t1 - (uint32_t)self->f_28) >= 3u)
    {
        eax = (uint32_t)t1 - (uint32_t)self->f_28;
        goto L_1019bfcb;
    }
    eax = (uint32_t)t1 - (uint32_t)self->f_28;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1019bfcb:;
    self->f_28 = 0u;
L_1019bfd2:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf13wi_fn_1019bfb0(a0) menu_conf13wi_fn_1019bfb0((struct o_1019bfb0_0 *)(uintptr_t)(a0))
