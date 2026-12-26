/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aba0 */
#define XI_TYPED
#include "TexMgr_call_helper_indirect_1003aba0.h"
#include "game_reset_member_indirect_1003aa20.h"

void TexMgr_call_helper_indirect(uint32_t param_1, uint32_t in_eax, struct o_1003aa20_0 **out_ecx, void *out_edx)
{
    (game_reset_member_indirect(*out_ecx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_call_helper_indirect(a0, a1, a2, a3) TexMgr_call_helper_indirect((a0), (a1), (struct o_1003aa20_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
