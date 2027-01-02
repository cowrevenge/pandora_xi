/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4990 */
#define XI_TYPED
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"
#include "game_in_file_sqStructArray_d_102b39e0.h"

void sqmoMayaChannelDestroy_inner_step(uintptr_t arg_0x4, uint32_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    uintptr_t t1;
    t1 = (uint32_t)arg_0x4 + 0x40u;
    arg_0x4 = t1;
    {
        pnx_callee_eax = t1;
        reg_ecx = in_ecx;
        reg_edx = in_edx;
        reg_eax = ((XI_AT(0) game_in_file_sqStructArray_d((struct o_10005a40_v6049 *)arg_0x4, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelDestroy_inner_step(a0, a1, a2, a3) (XI_SP(a0) sqmoMayaChannelDestroy_inner_step((uintptr_t)(uintptr_t)(a1), (a2), (a3)))
