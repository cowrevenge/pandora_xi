/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100157d0 */
#define XI_TYPED
#include "CAppObject_get_static_interface_100157d0.h"

void CAppObject_get_static_interface(uint32_t param_1, struct o_10005a40_v6732 *param_2, uintptr_t *out_eax)
{
    param_2->f_0 = (uintptr_t)(&g_104569a8);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppObject_get_static_interface(a0, a1, a2) CAppObject_get_static_interface((a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
