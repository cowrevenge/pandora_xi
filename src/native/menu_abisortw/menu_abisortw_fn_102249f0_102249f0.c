/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102249f0 */
#define XI_TYPED
#include "menu_abisortw_fn_102249f0_102249f0.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

uintptr_t menu_abisortw_fn_102249f0(struct o_102249f0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        edx = in_edx;
    }
    else
    {
        *out_eax = g_105781f8;
        *out_edx = in_edx;
        t1 = g_105781f8;
        t2 = ((XI_AT(-12) KaHelpMes_ClearHelpMes((uint32_t)t1 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = ((XI_AT(-12) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)g_1057847c, 2u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        t5 = (*out_edx);
        self->f_d0 = (uint8_t)0u;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102249f0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_abisortw_fn_102249f0((struct o_102249f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
