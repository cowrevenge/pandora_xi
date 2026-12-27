/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101617e0 */
#define XI_TYPED
#include "CTkMenuResourceSubB_get_record_count_101617e0.h"

void CTkMenuResourceSubB_get_record_count(struct o_10161310_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubB_get_record_count(a0, a1) CTkMenuResourceSubB_get_record_count((struct o_10161310_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
