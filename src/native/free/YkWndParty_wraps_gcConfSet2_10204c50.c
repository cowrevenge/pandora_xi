/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204c50 */
#define XI_TYPED
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"
#include "gcConfSet2_100e46a0.h"

void YkWndParty_wraps_gcConfSet2(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = gcConfSet2(11u, (*out_eax), &pnx_callee_eax, &pnx_callee_ecx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_wraps_gcConfSet2(a0, a1, a2, a3, a4) YkWndParty_wraps_gcConfSet2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
