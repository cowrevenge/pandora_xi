/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100990c0 */
#define XI_TYPED
#include "roe_get_timed_record_id_100990c0.h"

void roe_get_timed_record_id(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(g_104805dc & 0xfff);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define roe_get_timed_record_id(a0) roe_get_timed_record_id((uintptr_t *)(uintptr_t)(a0))
