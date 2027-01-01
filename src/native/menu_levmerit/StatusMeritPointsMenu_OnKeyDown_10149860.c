/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149860 */
#define XI_TYPED
#include "StatusMeritPointsMenu_OnKeyDown_10149860.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uintptr_t StatusMeritPointsMenu_OnKeyDown(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101498e2;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101498cf;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101498e2;
    }
    *out_edx = in_edx;
    t1 = Acter_NoneOfIdsInTable_shared_step(0x8fu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_101498bc;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = Acter_NoneOfIdsInTable_shared_step(0x101u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t6;
        goto L_101498bc;
    }
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    t7 = Acter_NoneOfIdsInTable_shared_step(0x10du);
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_101498bc;
    }
    edx = t8;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t9 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103719c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101498bc:;
    *out_edx = edx;
    t11 = (XI_AT(-8) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0xbbu, 0xbbu >> 8, 0xbbu >> 16, &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101498cf:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t13 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103719ac), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101498e2:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusMeritPointsMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) StatusMeritPointsMenu_OnKeyDown((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
