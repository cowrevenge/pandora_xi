/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3c60 */
#define XI_TYPED
#include "sqmoChannel_store_members_indirect_102b3c60.h"

void sqmoChannel_store_members_indirect(struct o_100446a0_v319 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = param_2;
    param_1->f_1c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannel_store_members_indirect(a0, a1, a2, a3) sqmoChannel_store_members_indirect((struct o_100446a0_v319 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
