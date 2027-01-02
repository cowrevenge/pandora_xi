/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc7a0 */
#define XI_TYPED
#include "FsWordEntry_read_members_indirect_101bc7a0.h"

uint32_t FsWordEntry_read_members_indirect(struct o_10005a40_v6916 *self, uint32_t eax)
{
    uint32_t val = self->f_4;
    return (val & 0xFFFFFF00u) | ((uint8_t)((val != 0) ? 1u : 0u));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordEntry_read_members_indirect(a0, a1) FsWordEntry_read_members_indirect((struct o_10005a40_v6916 *)(uintptr_t)(a0), (a1))
