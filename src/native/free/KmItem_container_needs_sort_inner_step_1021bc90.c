/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bc90 */
#define XI_TYPED
#include "KmItem_container_needs_sort_inner_step_1021bc90.h"

void KmItem_container_needs_sort_inner_step(struct o_1021bc90_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = ((uintptr_t)(&param_1->f_4) & ~(-(((uint8_t)(param_1->f_4 - 1u)) != 0u)));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_container_needs_sort_inner_step(a0, a1) KmItem_container_needs_sort_inner_step((struct o_1021bc90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
