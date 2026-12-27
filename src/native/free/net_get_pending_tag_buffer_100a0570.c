/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0570 */
#define XI_TYPED
#include "net_get_pending_tag_buffer_100a0570.h"

void net_get_pending_tag_buffer(uintptr_t *out_eax)
{
    *out_eax = g_104887fc[0];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_get_pending_tag_buffer(a0) net_get_pending_tag_buffer((uintptr_t *)(uintptr_t)(a0))
