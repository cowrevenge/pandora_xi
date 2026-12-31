/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201eb0 */
#define XI_TYPED
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uintptr_t YkWndSearchMain_fn_10201eb0(uintptr_t param)
{
    uintptr_t eax = param;
    if (((uint8_t)((struct o_10201eb0_0 *)param)->f_7a_1) == 0u)
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    if (((uint16_t)((struct o_10201eb0_0 *)param)->f_1c_2) < 0x700u)
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    return ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_10201eb0(a0) ((uint32_t)(uintptr_t)YkWndSearchMain_fn_10201eb0((uintptr_t)(uintptr_t)(a0)))
