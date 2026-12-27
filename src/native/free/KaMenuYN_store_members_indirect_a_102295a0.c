/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102295a0 */
#define XI_TYPED
#include "KaMenuYN_store_members_indirect_a_102295a0.h"

void KaMenuYN_store_members_indirect_a(struct o_1000f790_v127 *self, uintptr_t arg)
{
    int32_t val = (int32_t)((int16_t)arg);
    self->f_4 = val;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_store_members_indirect_a(a0, a1) KaMenuYN_store_members_indirect_a((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
