/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101773f0 */
#define XI_TYPED
#include "ZoneMap_GetMatrixGlobal_101773f0.h"

void ZoneMap_GetMatrixGlobal(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10631ed0);
    *out_eax = (uintptr_t)(&g_10631ed0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetMatrixGlobal(a0) ZoneMap_GetMatrixGlobal((uintptr_t *)(uintptr_t)(a0))
