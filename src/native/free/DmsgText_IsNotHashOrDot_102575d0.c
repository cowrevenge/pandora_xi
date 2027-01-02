/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102575d0 */
#define XI_TYPED
#include "DmsgText_IsNotHashOrDot_102575d0.h"

uint32_t DmsgText_IsNotHashOrDot(uintptr_t param, uintptr_t *out_edx)
{
    uint32_t eax;
    if (param == 0)
    {
        eax = 0u;
    }
    else
    {
        uint32_t c = ((struct o_100091b0_v1021 *)param)->f_0_1;
        eax = ((uint32_t)param & 0xFFFFFF00u) | (((c == 0x23u) || (c == 0x2eu)) ? 0u : 1u);
    }
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsNotHashOrDot(a0, a1) DmsgText_IsNotHashOrDot((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
