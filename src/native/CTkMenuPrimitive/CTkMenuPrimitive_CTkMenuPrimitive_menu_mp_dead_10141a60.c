/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141a60 */
#define XI_TYPED
#include "CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead_10141a60.h"
#include "CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl_1015f3e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ntGameTimeGet_101039e0.h"

void CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead(struct o_10141a60_0 *param_1, uintptr_t param_2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = ((XI_AT(-16) CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, (uintptr_t)(&g_10621838), eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t4 = (*out_edx);
    edx = t4;
    edi = eax;
    eax = t3;
    t5 = ((XI_AT(-16) CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, (uintptr_t)(&g_10621838), eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10370260), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    if ((uint32_t)param_2 <= (uint32_t)edi)
    {
        goto L_10141aba;
    }
    t7 = ((uint32_t)param_2 * 0x3cu) - ((uint32_t)edi * 0x3cu);
    param_1->f_20 = t7;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
L_10141aba:;
    param_1->f_20 = 0u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CTkMenuPrimitive_CTkMenuPrimitive_menu_mp_dead((struct o_10141a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
