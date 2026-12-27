/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087cb0 */
#define XI_TYPED
#include "XiAtelMess_fn_10087cb0_10087cb0.h"

uintptr_t XiAtelMess_fn_10087cb0(uintptr_t param)
{
    if (((int32_t)param) >= 16)
    {
        return 0u;
    }
    return (uintptr_t)(&g_10488b08.a_0[(int32_t)((uint32_t)param)]);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_10087cb0(a0) ((uint32_t)(uintptr_t)XiAtelMess_fn_10087cb0((uintptr_t)(uintptr_t)(a0)))
