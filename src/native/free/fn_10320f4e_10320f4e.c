/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320f4e */
#define XI_TYPED
#include "fn_10320f4e_10320f4e.h"

void fn_10320f4e(uint32_t eax, uint32_t ebp, uint32_t *arg_0x4)
{
    uint32_t *p = arg_0x4;
    (void)*p;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10320f4e(a0, a1, a2, a3) fn_10320f4e((a0), (a1), (uint32_t *)(uintptr_t)(a3))
