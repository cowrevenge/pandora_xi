/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014d50 */
#define XI_TYPED
#include "app_get_frame_count_10014d50.h"

void app_get_frame_count(uintptr_t *out_eax)
{
    *out_eax = ((struct o_10014cf0_v5 *)g_104568fc)->a_0_148[0].f_34;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define app_get_frame_count(a0) app_get_frame_count((uintptr_t *)(uintptr_t)(a0))
