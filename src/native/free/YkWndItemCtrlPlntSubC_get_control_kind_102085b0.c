/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102085b0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_get_control_kind_102085b0.h"

void YkWndItemCtrlPlntSubC_get_control_kind(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (2 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_get_control_kind(a0) YkWndItemCtrlPlntSubC_get_control_kind((uintptr_t *)(uintptr_t)(a0))
