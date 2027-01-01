/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f060 */
#define XI_TYPED
#include "CTkLoot_OpenLoot_1013f060.h"
#include "CTkLoot_CTkLoot_OpenLoot_inner_step_1013f0d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkLoot_OpenLoot(struct o_1013f060_0 *param_1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = g_10578218;
    param_1->f_164 = (struct o_1013f0d0_v0 *)t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (CTkLoot_CTkLoot_OpenLoot_inner_step((struct x_CTkLoot *)param_1, &pnx_callee_eax, &reg_ecx, (*out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036ff2c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OpenLoot(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkLoot_OpenLoot((struct o_1013f060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
