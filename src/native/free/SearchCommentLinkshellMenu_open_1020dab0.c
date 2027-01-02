/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dab0 */
#define XI_TYPED
#include "SearchCommentLinkshellMenu_open_1020dab0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void SearchCommentLinkshellMenu_open(struct o_1020d910_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    if (param_2 < 3u)
    {
        param_1->f_14 = param_2;
        param_1->f_18 = param_3;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385b40), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SearchCommentLinkshellMenu_open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) SearchCommentLinkshellMenu_open((struct o_1020d910_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
