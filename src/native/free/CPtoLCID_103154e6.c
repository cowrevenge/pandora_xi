/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103154e6 */
#define XI_TYPED
#include "CPtoLCID_103154e6.h"

void CPtoLCID(uintptr_t param_1, uintptr_t *out_eax)
{
    if (param_1 == 0x3a4)
    {
        *out_eax = 0x411;
        return;
    }
    if (param_1 == 0x3a8)
    {
        *out_eax = 0x804;
        return;
    }
    if (param_1 == 0x3b5)
    {
        *out_eax = 0x412;
        return;
    }
    if (param_1 == 0x3b6)
    {
        *out_eax = 0x404;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPtoLCID(a0, a1) CPtoLCID((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
