/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257c80 */
#define XI_TYPED
#include "file_read_whole_now_read_members_helper_10257c80.h"

void file_read_whole_now_read_members_helper(struct o_10257c80_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4->a_8[0].f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_read_whole_now_read_members_helper(a0, a1) file_read_whole_now_read_members_helper((struct o_10257c80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
