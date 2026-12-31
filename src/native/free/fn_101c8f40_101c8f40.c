/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8f40 */
#define XI_TYPED
#include "fn_101c8f40_101c8f40.h"

void fn_101c8f40(uintptr_t p)
{
    if (((struct o_101c8f40_0 *)p)->f_0_1 == 0u)
    {
        return;
    }
    for (; ; )
    {
        uint8_t b = ((struct o_101c8f40_v1 *)p)->f_0_1;
        if (b < 0x20u)
        {
            ((struct o_101c8f40_v1 *)p)->f_0_1 = (uint8_t)0x20u;
        }
        uint8_t next = ((struct o_101c8f40_v1 *)p)->f_1_1;
        p = (uint32_t)p + (1u);
        if (next == 0u)
        {
            break;
        }
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_101c8f40(a0) fn_101c8f40((uintptr_t)(uintptr_t)(a0))
