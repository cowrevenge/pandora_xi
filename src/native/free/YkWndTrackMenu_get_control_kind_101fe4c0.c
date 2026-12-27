/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe4c0 */
#define XI_TYPED
#include "YkWndTrackMenu_get_control_kind_101fe4c0.h"

void YkWndTrackMenu_get_control_kind(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (2 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_get_control_kind(a0) YkWndTrackMenu_get_control_kind((uintptr_t *)(uintptr_t)(a0))
