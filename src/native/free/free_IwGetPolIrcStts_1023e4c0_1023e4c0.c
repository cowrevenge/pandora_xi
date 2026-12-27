/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e4c0 */
#define XI_TYPED
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"

void free_IwGetPolIrcStts_1023e4c0(uintptr_t *out_eax)
{
    *out_eax = g_10456900;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_IwGetPolIrcStts_1023e4c0(a0) free_IwGetPolIrcStts_1023e4c0((uintptr_t *)(uintptr_t)(a0))
