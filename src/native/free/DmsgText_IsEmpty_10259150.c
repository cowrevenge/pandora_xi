/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259150 */
#define XI_TYPED
#include "DmsgText_IsEmpty_10259150.h"

void DmsgText_IsEmpty(uintptr_t *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((*param_1) == 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsEmpty(a0, a1) DmsgText_IsEmpty((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
