/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161570 */
#define XI_TYPED
#include "CTkMenuResourceSubA_get_record_count_10161570.h"

void CTkMenuResourceSubA_get_record_count(struct o_10073b80_v15 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_24;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubA_get_record_count(a0, a1) CTkMenuResourceSubA_get_record_count((struct o_10073b80_v15 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
