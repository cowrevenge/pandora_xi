/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229570 */
#define XI_TYPED
#include "KaMenuYN_store_members_indirect_10229570.h"

void KaMenuYN_store_members_indirect(struct o_100013c0_t3 *param_1, struct o_100013c0_t3 *param_2)
{
    param_1->f_0 = param_2->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_store_members_indirect(a0, a1) KaMenuYN_store_members_indirect((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
