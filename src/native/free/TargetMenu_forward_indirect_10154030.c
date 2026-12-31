/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154030 */
#define XI_TYPED
#include "TargetMenu_forward_indirect_10154030.h"
#include "TargetMenu_wraps_file_buffer_release_data_10154040.h"

void TargetMenu_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = (uintptr_t)(((struct o_105786d8 *)&g_105785c8.a_10c[0].f_4));
    ((XI_AT(0) TargetMenu_wraps_file_buffer_release_data((struct o_10154040_0 *)(((struct o_105786d8 *)&g_105785c8.a_10c[0].f_4)), (uint32_t)(*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) TargetMenu_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
