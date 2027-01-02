/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a48e0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step_102a48e0.h"
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"

void sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step(struct o_102a48e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    param_1->a_0[0].f_0_4 = 0x50006u;
    param_1->a_0[0].f_8 = (uintptr_t)c_102a4950;
    param_1->a_0[0].f_c_4 = (uintptr_t)c_102a4960;
    param_1->a_0[0].f_10 = (uintptr_t)c_102a49a0;
    param_1->a_0[0].f_14_4 = (uintptr_t)c_102a4bd0;
    param_1->a_0[0].f_18 = (uintptr_t)c_102a4c00;
    param_1->a_0[0].f_1c = 1u;
    param_1->a_0[0].f_20 = 0u;
    param_1->a_0[0].f_24 = 4u;
    param_1->a_0[0].f_28 = 0u;
    param_1->a_0[0].f_2c = 0u;
    param_1->f_30_1 = (uint8_t)0u;
    param_1->f_34 = 0x3d4ccccdu;
    ((XI_AT(-28) game_in_file_sqStructArray_e_wrapper_d((struct o_102b3ae0_0 *)(&param_1->a_38[2]), 0x30u, 0u, 5u, (uintptr_t)c_102b3fe0, (uintptr_t)c_102b3f30, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step(a0, a1, a2, a3, a4) (XI_SP(a1) sqmoMayaChannelLoad_in_file_sqmoMayaChannel_inner_step((struct o_102a48e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
