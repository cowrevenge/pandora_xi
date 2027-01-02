/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195410 */
#define XI_TYPED
#include "FsConfig_setGroupToDefault_10195410.h"
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#include "FsConfig_reset_keyboard_group_10196210.h"

void FsConfig_setGroupToDefault(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    if (param_1 == 1)
    {
        ((XI_AT(-4) FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue((struct o_10196090_0 *)((struct o_10195240_0 *)(*out_ecx)), 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
        *out_eax = 1;
        return;
    }
    if (param_1 == 2)
    {
        ((XI_AT(-4) FsConfig_reset_keyboard_group((struct o_101954d0_0 *)((struct o_10195240_0 *)(*out_ecx)), param_1, 0u, 0u, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), 0u);
        *out_eax = 1;
        return;
    }
    if (param_1 == 3)
    {
        ((XI_AT(-8) FsConfig_FsConfig_apply_chat_filter_values((struct o_10196260_0 *)((struct o_10195240_0 *)(*out_ecx)), 1u, param_1, 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        *out_eax = 1;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_setGroupToDefault(a0, a1, a2, a3, a4) (XI_SP(a1) FsConfig_setGroupToDefault((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
