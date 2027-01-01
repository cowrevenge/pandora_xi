/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcfa0 */
#define XI_TYPED
#include "YkWndBazarMenu_OnKeyDown_101dcfa0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndShop_Open_102107d0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndBazarMenu_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101dcf00_v26 *t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101dcff6;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101dcfe5;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101dcff6;
    }
    if (((struct o_101336d0_v34 *)g_10663484)->f_19 == 0u)
    {
        eax = g_10663484;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_101336d0_v34 *)g_10663484)->f_19;
        goto L_101dcfdd;
    }
    eax = g_10663484;
    ((struct o_101336d0_v34 *)eax)->f_16 = (uint8_t)0u;
    ((struct o_101336d0_v34 *)eax)->f_17 = (uint8_t)0x73u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f868), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101dcfdd:;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, &reg_ecx, out_edx));
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    return t3;
L_101dcfe5:;
    *out_eax = (uintptr_t)g_1066348c;
    t6 = g_1066348c;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t7 = ((XI_AT(-8) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t6, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101dcff6:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndBazarMenu_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
