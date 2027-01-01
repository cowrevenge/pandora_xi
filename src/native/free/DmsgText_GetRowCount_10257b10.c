/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257b10 */
#define XI_TYPED
#include "DmsgText_GetRowCount_10257b10.h"

void DmsgText_GetRowCount(struct o_10257b10_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = param_1->f_4->f_28;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetRowCount(a0, a1) DmsgText_GetRowCount((struct o_10257b10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
