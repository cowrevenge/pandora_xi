/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257c70 */
#define XI_TYPED
#include "DmsgText_read_members_indirect_a_10257c70.h"

uint32_t DmsgText_read_members_indirect_a(struct o_10005a40_v6916 *self)
{
    uint32_t eax = self->f_4;
    if (eax != 0)
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }
    else
    {
        eax = eax & 0xFFFFFF00u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_read_members_indirect_a(a0) DmsgText_read_members_indirect_a((struct o_10005a40_v6916 *)(uintptr_t)(a0))
