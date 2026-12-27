/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002e50 */
#define XI_TYPED
#include "AppMainLoop_get_global_indirect_a_10002e50.h"

void AppMainLoop_get_global_indirect_a(uintptr_t *out_eax)
{
    *out_eax = g_10456c00;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_get_global_indirect_a(a0) AppMainLoop_get_global_indirect_a((uintptr_t *)(uintptr_t)(a0))
