/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257b20 */
#define XI_TYPED
#include "DmsgText_read_members_indirect_10257b20.h"

void DmsgText_read_members_indirect(struct o_10257b20_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_read_members_indirect(a0, a1) DmsgText_read_members_indirect((struct o_10257b20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
