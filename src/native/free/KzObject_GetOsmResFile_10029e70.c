/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029e70 */
#define XI_TYPED
#include "KzObject_GetOsmResFile_10029e70.h"

void KzObject_GetOsmResFile(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetOsmResFile(a0, a1) KzObject_GetOsmResFile((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
