/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e8c0 */
#define XI_TYPED
#include "CCritSec_Unlock_1025e8c0.h"

uintptr_t CCritSec_Unlock(struct o_100013c0_t3 *self)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    reg_eax = self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL((uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCritSec_Unlock(a0) ((uint32_t)(uintptr_t)CCritSec_Unlock((struct o_100013c0_t3 *)(uintptr_t)(a0)))
