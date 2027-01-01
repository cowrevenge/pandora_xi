/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ca90 */
#define XI_TYPED
#include "HoldTimerMenu_open_1012ca90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void HoldTimerMenu_open(struct o_1012ca90_0 *param_1, uintptr_t param_2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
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
    param_1->f_14 = param_2;
    param_1->f_24_1 = (uint8_t)0u;
    param_1->f_1c = 0x43160000u;
    param_1->f_18 = 0x43160000u;
    param_1->f_20 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f618), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define HoldTimerMenu_open(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) HoldTimerMenu_open((struct o_1012ca90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
