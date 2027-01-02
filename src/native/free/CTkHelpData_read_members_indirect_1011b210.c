/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b210 */
#define XI_TYPED
#include "CTkHelpData_read_members_indirect_1011b210.h"

uint32_t CTkHelpData_read_members_indirect(struct o_1000aea0_v353 *self, uint32_t eax, uint32_t ecx)
{
    uint32_t val = self->f_c;
    return (val & 0xFFFFFF00u) | ((val != 0u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelpData_read_members_indirect(a0, a1, a2) CTkHelpData_read_members_indirect((struct o_1000aea0_v353 *)(uintptr_t)(a0), (a1), (a2))
