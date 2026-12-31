/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100973b0 */
#define XI_TYPED
#include "XiAtelBuff_EventInitInvis_100973b0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void XiAtelBuff_EventInitInvis(struct o_100973b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if ((param_1->f_120 & 0x200) != 0)
    {
        iVar1 = menu_fulllog_fn_101cc4f0();
        if ((iVar1 != 0) && ((((uint32_t)g_104808fc.f_0_4 | g_1047fb40.f_0_4) & 0x200) == 0))
        {
            XI_CALL((uintptr_t)(*param_1->f_a0)->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)2155905152u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_EventInitInvis(a0, a1, a2, a3) XiAtelBuff_EventInitInvis((struct o_100973b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
