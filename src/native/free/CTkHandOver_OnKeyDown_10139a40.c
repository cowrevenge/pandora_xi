/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139a40 */
#define XI_TYPED
#include "CTkHandOver_OnKeyDown_10139a40.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"
#include "CTkHandOver_SendTheseHandOver_10139cd0.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "YmSePlayBeep_10037c50.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkHandOver_OnKeyDown(struct o_10139a40_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10139a64;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10139ac0;
    }
    if (self->f_8 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10139ab2;
    }
    ecx = (uintptr_t)self->f_8;
    *out_edx = in_edx;
    (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, ((uint32_t)((int16_t)arg1)) - 6u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, 0xau, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_10139ac0:;
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        if (((struct o_100c3160_0 *)eax)->f_4c != self->f_42)
        {
            edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_100c3160_0 *)eax)->f_4c;
            if (((uint16_t)edi) != 0xbu)
            {
                loc_18 = 0xbu;
            }
            else
            {
                loc_18 = 7u;
            }
            *out_edx = edx;
            t16 = (get_font_by_index(loc_18, &pnx_callee_eax), pnx_callee_eax);
            t17 = (*out_edx);
            *out_edx = t17;
            t18 = (XI_AT(-28) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)self->f_8, t16, 0u, 1u, reg_eax, (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
            t19 = (*out_edx);
            self->f_42 = (uint16_t)((uint16_t)edi);
            eax = t18;
            edx = t19;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_10139a64:;
    if (((uint32_t)((int16_t)arg2)) == 9u)
    {
        goto L_10139aa7;
    }
    if (((uint32_t)((int16_t)arg2)) == 0xau)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 0xau;
        edx = in_edx;
        goto L_10139ab2;
    }
    if (((uint32_t)((int16_t)arg2)) == 0xbu)
    {
        *out_edx = in_edx;
        t6 = g_1057824c;
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-32) CTkMoneyCtrl_Open((struct o_10140d90_0 *)t6, 0u, 0u, (uintptr_t)c_10139a20, 0u, (*out_ebx), reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    else
    {
        t3 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
        CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, in_edx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        self->f_40 = (uint8_t)((uint8_t)arg2);
        ecx = t4;
        edx = t5;
    }
    goto L_10139ac0;
L_10139aa7:;
    *out_ebx = (in_ebx & 0xffff0000u) | ((uint16_t)arg2);
    t9 = CTkHandOver_SendTheseHandOver((uintptr_t)self, (uint32_t)(*out_ebx), in_edx, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10139abb;
    }
    eax = t9;
    edx = t11;
L_10139ab2:;
    *out_edx = edx;
    (XI_AT(-16) CTkHandOver_HandOverCancel((struct o_10139e10_0 *)self, reg_eax, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    goto L_10139ac0;
L_10139abb:;
    *out_edx = (uint32_t)edx;
    (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    goto L_10139ac0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) CTkHandOver_OnKeyDown((struct o_10139a40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
