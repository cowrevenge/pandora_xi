/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074f60 */
#define XI_TYPED
#include "TaskAndTextArgs_logic_small_10074f60.h"

uintptr_t TaskAndTextArgs_logic_small(struct o_10074f60_0 *self, uint32_t edx, uint32_t in_edx)
{
    uintptr_t eax = (uintptr_t)self->f_d50;
    while (((struct o_10074f60_v0 *)eax) != 0)
    {
        eax = (uintptr_t)((struct o_10074f60_v0 *)eax)->f_c;
    }
    return (uintptr_t)((struct o_10074f60_v0 *)eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TaskAndTextArgs_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)TaskAndTextArgs_logic_small((struct o_10074f60_0 *)(uintptr_t)(a0), (a1), (a2)))
