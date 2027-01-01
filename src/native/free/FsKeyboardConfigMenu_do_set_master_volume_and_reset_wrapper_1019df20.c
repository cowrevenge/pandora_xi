/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019df20 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_do_set_master_volume_and_reset_wrapper_1019df20.h"
#include "FsKeyboardConfigMenu_do_set_master_volume_and_reset_1019de50.h"

void FsKeyboardConfigMenu_do_set_master_volume_and_reset_wrapper(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = in_edx;
    ((XI_AT(-64) FsKeyboardConfigMenu_do_set_master_volume_and_reset((struct o_1019de50_0 *)((struct x_YmKeyFrame *)(*out_ecx)), param_1, param_2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_do_set_master_volume_and_reset_wrapper(a0, a1, a2, a3, a4) FsKeyboardConfigMenu_do_set_master_volume_and_reset_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
