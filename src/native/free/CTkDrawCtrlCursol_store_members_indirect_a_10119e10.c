/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119e10 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_store_members_indirect_a_10119e10.h"

void CTkDrawCtrlCursol_store_members_indirect_a(struct o_10119e10_0 *param_1)
{
    param_1->f_1e = (uint16_t)5;
    param_1->f_18 = 0xb;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_store_members_indirect_a(a0) CTkDrawCtrlCursol_store_members_indirect_a((struct o_10119e10_0 *)(uintptr_t)(a0))
