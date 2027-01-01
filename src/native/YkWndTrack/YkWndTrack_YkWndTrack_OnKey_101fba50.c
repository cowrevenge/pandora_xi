/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fba50 */
#define XI_TYPED
#include "YkWndTrack_YkWndTrack_OnKey_101fba50.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"

uint32_t YkWndTrack_YkWndTrack_OnKey(struct o_101fba50_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d7;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg_0x4) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (uintptr_t)YkWndTrack_YkWndTrack_GetCurEntry((struct o_101fb400_0 *)self, out_ecx);
        t2 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if ((*((uintptr_t *)eax)) == 0)
            {
                eax = *((uintptr_t *)eax);
            }
            else
            {
                eax = *((uintptr_t *)eax);
                t3 = (uint32_t)((int16_t)((struct o_100f8ad0_0 *)eax)->f_8);
                t4 = ((struct o_100f8ad0_0 *)eax)->f_6;
                arg_0x4 = t3;
                t5 = g_10663888;
                t6 = arg_0x4;
                arg_0x4 = (uint32_t)((int16_t)t4);
                d7 = (double)((float)((double)((int32_t)arg_0x4)));
                *out_edx = (uint32_t)((int16_t)t4);
                YkWndImage_SetPosAuto((struct o_101ef990_0 *)t5, 0u, cow_f2bits(d7), cow_f2bits((double)((float)((double)((int32_t)t6)))), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                t8 = (*out_edx);
                *out_edx = t8;
                {
                    pnx_callee_eax = reg_eax;
                    t9 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385040), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                *out_edx = t11;
                t12 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t10, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_YkWndTrack_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YkWndTrack_YkWndTrack_OnKey((struct o_101fba50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
