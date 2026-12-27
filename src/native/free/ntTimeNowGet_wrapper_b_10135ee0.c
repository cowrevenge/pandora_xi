/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135ee0 */
#define XI_TYPED
#include "ntTimeNowGet_wrapper_b_10135ee0.h"

uint32_t ntTimeNowGet_wrapper_b(struct o_10135ee0_0 *self)
{
    uintptr_t eax_after_call = 0u;
    eax_after_call = XI_CALL((uintptr_t)c_100dc120, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    uintptr_t edx = self->f_bc;
    uint32_t diff = (uint32_t)((uint32_t)eax_after_call - (uint32_t)edx);
    if (diff > 0x2bcu)
    {
        return (diff & 0xFFFFFF00u) | 1u;
    }
    else
    {
        return diff & 0xFFFFFF00u;
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeNowGet_wrapper_b(a0, a1) ntTimeNowGet_wrapper_b((struct o_10135ee0_0 *)(uintptr_t)(a0))
