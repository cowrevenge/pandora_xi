/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e35f0 */
#define XI_TYPED
#include "YkWndClinkItem_OnCalc_101e35f0.h"
#include "YkWndClinkItem_MakeList_101e3b40.h"
#include "YkWndClinkItem_YkWndClinkItem_do_free_lists_101e3730.h"

uintptr_t YkWndClinkItem_OnCalc(struct o_101e35f0_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    if (self->f_68 == 0)
    {
        eax = self->f_68;
        goto L_101e3600;
    }
    eax = self->f_68;
    if (eax != 1u)
    {
        goto L_101e3605;
    }
    eax = (uint32_t)eax - 1u;
    (XI_AT(0) YkWndClinkItem_YkWndClinkItem_do_free_lists(0u, (struct o_101e3730_1 *)self, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_101e3730_1 *)in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (uint32_t)eax;
    return 0u;
L_101e3600:;
    (XI_AT(0) YkWndClinkItem_MakeList(0u, (uintptr_t)self, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return eax;
    return 0u;
L_101e3605:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndClinkItem_OnCalc((struct o_101e35f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
