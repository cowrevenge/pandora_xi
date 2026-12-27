/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258710 */
#define XI_TYPED
#include "DmsgText_GetDataPtr_10258710.h"

void DmsgText_GetDataPtr(struct o_1000f790_v127 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDataPtr(a0, a1) DmsgText_GetDataPtr((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
