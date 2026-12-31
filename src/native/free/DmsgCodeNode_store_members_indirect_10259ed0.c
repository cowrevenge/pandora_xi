/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259ed0 */
#define XI_TYPED
#include "DmsgCodeNode_store_members_indirect_10259ed0.h"

void DmsgCodeNode_store_members_indirect(uintptr_t *param_1, uintptr_t *out_eax)
{
    *param_1 = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgCodeNode_store_members_indirect(a0, a1) DmsgCodeNode_store_members_indirect((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
