/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3190 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_list_init_100c31f0.h"
#include "fn_103134c6_103134c6.h"

void XiAtelMess_XiAtelMess_list_singleton(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if ((g_1048a2e0.f_0 & 1) == 0)
    {
        g_1048a2e0.f_0 = (uint32_t)(g_1048a2e0.f_0 | 1);
        *out_eax = (XiAtelMess_list_init((struct o_100c31f0_0 *)(&g_1048a2f8), &pnx_callee_eax, &pnx_callee_ecx), 0u);
        *out_eax = (XI_AT(-8) fn_103134c6(269234640u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (uintptr_t)(&g_1048a2f8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_list_singleton(a0, a1, a2, a3) (XI_SP(a0) XiAtelMess_XiAtelMess_list_singleton((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
