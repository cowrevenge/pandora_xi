/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fb60 */
#define XI_TYPED
#include "CBasePin_return_const_80004001_1025fb60.h"

void CBasePin_return_const_80004001(uintptr_t *out_eax)
{
    *out_eax = 2147500033u;
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_return_const_80004001(a0) CBasePin_return_const_80004001((uintptr_t *)(uintptr_t)(a0))
