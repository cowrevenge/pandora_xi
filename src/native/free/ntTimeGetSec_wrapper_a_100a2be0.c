/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2be0 */
#define XI_TYPED
#include "ntTimeGetSec_wrapper_a_100a2be0.h"
#include "cow_net_clock_seconds_100dc080.h"

uintptr_t ntTimeGetSec_wrapper_a(struct o_100a2be0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    if ((uintptr_t)(&self->a_70[0]) >= (uintptr_t)(&self->p_f0))
    {
        eax = 0u;
        goto L_100a2c1f;
    }
    esi = (uintptr_t)(&self->a_70[0]);
L_100a2bf9:;
    if (((uint8_t)arg1) != ((struct o_100a2a20_v1 *)esi)->f_0_1)
    {
        goto L_100a2c02;
    }
    if (arg2 == ((struct o_100a2a20_v1 *)esi)->f_18)
    {
        goto L_100a2c0e;
    }
L_100a2c02:;
    if ((uintptr_t)((((struct o_100a2a20_v1 *)esi) + (1))) < (uintptr_t)(&self->p_f0))
    {
        esi = (uintptr_t)((((struct o_100a2a20_v1 *)esi) + (1)));
        goto L_100a2bf9;
    }
    return 0u;
L_100a2c0e:;
    t1 = cow_net_clock_seconds();
    ((struct o_100a2a20_v1 *)esi)->f_c = t1;
    ((struct o_100a2a20_v1 *)esi)->f_1c = arg3;
    eax = (uintptr_t)((struct o_100a2a20_v1 *)esi);
L_100a2c1f:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeGetSec_wrapper_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)ntTimeGetSec_wrapper_a((struct o_100a2be0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3)))
