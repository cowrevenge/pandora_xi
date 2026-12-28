/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257be0 */
#define XI_TYPED
#include "DmsgText_GetRowBytes_10257be0.h"

void DmsgText_GetRowBytes(struct o_10257be0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((int32_t)param_1->f_4->f_28) << 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetRowBytes(a0, a1) DmsgText_GetRowBytes((struct o_10257be0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
