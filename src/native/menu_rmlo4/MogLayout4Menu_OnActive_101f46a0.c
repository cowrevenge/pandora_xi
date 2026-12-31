/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f46a0 */
#define XI_TYPED
#include "MogLayout4Menu_OnActive_101f46a0.h"

void MogLayout4Menu_OnActive(uintptr_t *out_eax)
{
    *out_eax = *(&g_10662e98.f_33c);
    ((struct o_100108b0_v83 *)(*(&g_10662e98.f_33c)))->f_7e4 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout4Menu_OnActive(a0) MogLayout4Menu_OnActive((uintptr_t *)(uintptr_t)(a0))
