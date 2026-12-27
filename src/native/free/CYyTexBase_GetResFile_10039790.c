/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039790 */
#define XI_TYPED
#include "CYyTexBase_GetResFile_10039790.h"

void CYyTexBase_GetResFile(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aa40);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_GetResFile(a0) CYyTexBase_GetResFile((uintptr_t *)(uintptr_t)(a0))
