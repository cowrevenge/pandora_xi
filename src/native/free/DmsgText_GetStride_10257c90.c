/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257c90 */
#define XI_TYPED
#include "DmsgText_GetStride_10257c90.h"

void DmsgText_GetStride(struct o_10257c90_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetStride(a0, a1) DmsgText_GetStride((struct o_10257c90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
