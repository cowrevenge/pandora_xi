/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e030 */
#define XI_TYPED
#include "credits_store_members_indirect_1019e030.h"

void credits_store_members_indirect(struct o_1000f790_v127 *param_1, uintptr_t *out_eax)
{
    param_1->f_4 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_store_members_indirect(a0, a1) credits_store_members_indirect((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
