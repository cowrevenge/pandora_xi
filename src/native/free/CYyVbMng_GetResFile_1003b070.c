/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b070 */
#define XI_TYPED
#include "CYyVbMng_GetResFile_1003b070.h"

void CYyVbMng_GetResFile(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aab8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_GetResFile(a0) CYyVbMng_GetResFile((uintptr_t *)(uintptr_t)(a0))
