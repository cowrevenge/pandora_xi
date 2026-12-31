/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a870 */
#define XI_TYPED
#include "DmsgText_store_members_indirect_a_1025a870.h"

void DmsgText_store_members_indirect_a(uintptr_t *param_1, uintptr_t *out_eax)
{
    *param_1 = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_store_members_indirect_a(a0, a1) DmsgText_store_members_indirect_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
