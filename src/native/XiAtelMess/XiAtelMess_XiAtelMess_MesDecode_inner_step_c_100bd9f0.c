/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd9f0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_c_100bd9f0.h"
#include "YkWndListItem_do_reset_thunk_a_10161070.h"

uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step_c(uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_100bd9f0_v0 *self = g_106218fc;
    if (self == 0)
    {
        return 0u;
    }
    uintptr_t arg = (uint32_t)((int32_t)((int16_t)((uint32_t)arg_0x4)));
    arg_0x4 = arg;
    return (XI_AT(-8) YkWndListItem_do_reset_thunk_a((struct o_10161070_0 *)self, arg, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step_c(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) XiAtelMess_XiAtelMess_MesDecode_inner_step_c((uintptr_t)(uintptr_t)(a1))))
