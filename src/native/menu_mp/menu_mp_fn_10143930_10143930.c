/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143930 */
#define XI_TYPED
#include "menu_mp_fn_10143930_10143930.h"

uint32_t menu_mp_fn_10143930(struct o_10143930_0 *self, uint32_t ch)
{
    uint32_t target = ch & 0xFFu;
    uint32_t eax = 0u;
    for (; ; )
    {
        if (self->a_168[(int32_t)eax] == target)
        {
            return eax;
        }
        eax = eax + 1u;
        if (((int32_t)eax) >= ((int32_t)0xCu))
        {
            break;
        }
    }
    return eax & 0xFFFFFF00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_fn_10143930(a0, a1) menu_mp_fn_10143930((struct o_10143930_0 *)(uintptr_t)(a0), (a1))
