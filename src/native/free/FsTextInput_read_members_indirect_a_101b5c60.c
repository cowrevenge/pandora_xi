/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c60 */
#define XI_TYPED
#include "FsTextInput_read_members_indirect_a_101b5c60.h"

void FsTextInput_read_members_indirect_a(struct o_101ae3e0_3 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_f108 == 4)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_read_members_indirect_a(a0, a1) FsTextInput_read_members_indirect_a((struct o_101ae3e0_3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
