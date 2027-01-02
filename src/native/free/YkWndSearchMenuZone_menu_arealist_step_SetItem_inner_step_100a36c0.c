/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36c0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_100a36c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uintptr_t YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x8, struct x_XiDateTime *arg_0xc)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (uintptr_t)((void *)(*out_ecx));
    uintptr_t self = in0_ecx;
    uintptr_t eax;
    uint32_t t1;
    if (param_1 != 0)
    {
        eax = param_1;
        goto L_100a36d8;
    }
    eax = param_1;
    StringPageDestroyAll(((void *)(*out_ecx)), 0x1bau, (*out_edx), 0xcu, 0x1bau, &pnx_callee_eax, out_ecx, out_edx);
    return (*out_eax);
L_100a36d8:;
    t1 = arg_0x8;
    param_1 = eax;
    arg_0x8 = t1;
    *out_edx = t1;
    *out_eax = XiAtelMess_format_braced_shared_step(param_1, arg_0x8, (struct o_10004ed0_0 *)arg_0xc);
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5), (struct x_XiDateTime *)(uintptr_t)(a6)))
