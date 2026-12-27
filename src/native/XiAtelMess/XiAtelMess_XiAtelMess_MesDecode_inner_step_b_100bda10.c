/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda10 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_b_100bda10.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"

uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step_b(uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t obj = g_10578428;
    if (obj == 0)
    {
        return 0u;
    }
    uintptr_t arg = (uint32_t)arg_0x4;
    *out_ecx = obj;
    *out_eax = arg;
    arg_0x4 = arg;
    return (XI_AT(-8) MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step((struct o_10161250_0 *)(*out_ecx), arg, 0u, 0u, 0u, arg));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a0) XiAtelMess_XiAtelMess_MesDecode_inner_step_b((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
