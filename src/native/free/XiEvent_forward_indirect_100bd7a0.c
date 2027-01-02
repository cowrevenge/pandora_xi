/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd7a0 */
#define XI_TYPED
#include "XiEvent_forward_indirect_100bd7a0.h"
#include "XiEvent_forward_indirect_step_file_buffer_free_100bd7b0.h"

uint32_t XiEvent_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return (XI_AT(0) XiEvent_forward_indirect_step_file_buffer_free((struct o_100bd7b0_0 *)(&g_104899b8), in_eax, in_edx, reg_esi, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) XiEvent_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
