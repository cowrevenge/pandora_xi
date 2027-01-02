/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b220 */
#define XI_TYPED
#include "KaMenuMagicOpenMenu_1022b220.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaMenuMagicSel_Create_1022c3a0.h"

void KaMenuMagicOpenMenu(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    if (g_104dfd98 != 0)
    {
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10386934), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        }
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-16) KaMenuMagicSel_Create(0u, g_10667a70, arg1, arg2, arg3, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_zf, reg_ebp, (struct o_1022c3a0_12 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicOpenMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a9) KaMenuMagicOpenMenu((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8)))
