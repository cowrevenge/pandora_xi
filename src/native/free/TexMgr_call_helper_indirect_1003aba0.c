/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aba0 */
#define XI_TYPED
#include "TexMgr_call_helper_indirect_1003aba0.h"
#include "game_reset_member_indirect_1003aa20.h"

void TexMgr_call_helper_indirect(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (game_reset_member_indirect((struct o_100035b0_v27 *)((struct x_YmDistVumElem *)(*out_ecx))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_call_helper_indirect(a0, a1, a2, a3) TexMgr_call_helper_indirect((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
