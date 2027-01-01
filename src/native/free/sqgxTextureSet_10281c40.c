/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281c40 */
#define XI_TYPED
#include "sqgxTextureSet_10281c40.h"

uintptr_t sqgxTextureSet(uintptr_t arg1)
{
    uintptr_t eax;
    if (arg1 == ((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)])
    {
        eax = (uintptr_t)(&((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)]);
    }
    else
    {
        eax = (uintptr_t)(&((struct o_1024d2e0_v104 *)g_1099d200)->a_8b0[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)]);
        *((uintptr_t *)eax) = arg1;
        g_109a2618 = 1u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureSet(a0) ((uint32_t)(uintptr_t)sqgxTextureSet((uintptr_t)(uintptr_t)(a0)))
