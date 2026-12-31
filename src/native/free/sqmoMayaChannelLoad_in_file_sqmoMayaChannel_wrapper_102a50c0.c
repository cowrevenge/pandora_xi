/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a50c0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper_102a50c0.h"
#include "game_in_file_sqStructArray_e_wrapper_c_102a5110.h"
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_102a48c0.h"

void sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper(uintptr_t param_1, struct o_10001e70_v183 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102a48c0_v3 *iVar1;
    iVar1 = ((XI_AT(-8) sqmoMayaChannelLoad_in_file_sqmoMayaChannel(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102a48c0_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        ((XI_AT(-20) game_in_file_sqStructArray_e_wrapper_c((struct o_102a5110_0 *)iVar1, param_1, (uintptr_t)param_2, (uintptr_t)((struct o_102a48c0_v3 *)(*out_eax)), &pnx_callee_ecx, out_edx)), 0u);
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqmoMayaChannelLoad_in_file_sqmoMayaChannel_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
