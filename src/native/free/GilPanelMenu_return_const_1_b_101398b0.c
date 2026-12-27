/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101398b0 */
#define XI_TYPED
#include "GilPanelMenu_return_const_1_b_101398b0.h"

void GilPanelMenu_return_const_1_b(uintptr_t *out_eax)
{
    *out_eax = 1u;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GilPanelMenu_return_const_1_b(a0) GilPanelMenu_return_const_1_b((uintptr_t *)(uintptr_t)(a0))
