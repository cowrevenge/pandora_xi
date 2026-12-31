/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda30 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_a_100bda30.h"
#include "CTkMenuMng_fn_10161720_10161720.h"

uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step_a(uint32_t eax, uint32_t ecx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t self = g_10578448;
    if (self == 0)
    {
        return 0u;
    }
    uintptr_t arg = (uint32_t)arg_0x4;
    arg_0x4 = arg;
    *out_eax = arg;
    *out_ecx = self;
    return (XI_AT(-8) CTkMenuMng_fn_10161720((struct o_10161270_0 *)self, arg, 0u, 0u, 0, 0u, arg));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelMess_XiAtelMess_MesDecode_inner_step_a((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
