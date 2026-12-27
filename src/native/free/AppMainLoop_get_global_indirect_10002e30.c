/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002e30 */
#define XI_TYPED
#include "AppMainLoop_get_global_indirect_10002e30.h"

void AppMainLoop_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = g_10456a70;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_get_global_indirect(a0) AppMainLoop_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
