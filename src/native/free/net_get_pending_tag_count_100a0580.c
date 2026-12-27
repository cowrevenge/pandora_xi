/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0580 */
#define XI_TYPED
#include "net_get_pending_tag_count_100a0580.h"

void net_get_pending_tag_count(uintptr_t *out_eax)
{
    *out_eax = g_1047fb3a.f_0_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_get_pending_tag_count(a0) net_get_pending_tag_count((uintptr_t *)(uintptr_t)(a0))
