/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7620 */
#define XI_TYPED
#include "ErrorReport_alloc_callback_node_inner_step_100f7620.h"
#include "NetCellFont_InitRequestD_wrapper_100f2760.h"

uintptr_t ErrorReport_alloc_callback_node_inner_step(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f7630;
    }
    return 2u;
L_100f7630:;
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = (XI_AT(-16) NetCellFont_InitRequestD_wrapper((struct o_100f2760_0 *)ecx, arg1, arg2, arg3, out_eax, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_alloc_callback_node_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) ErrorReport_alloc_callback_node_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
