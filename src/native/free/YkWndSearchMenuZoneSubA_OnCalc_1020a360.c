/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a360 */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCalc_1020a360.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_get_global_helper_100a34c0.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_1020a100.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_a_10209f80.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b_10209dd0.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c_10209c40.h"

uintptr_t YkWndSearchMenuZoneSubA_OnCalc(struct o_1020a360_0 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkWndSearchMenuZoneSubA_OnCalc_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (self->f_60 == t1)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_60 = (uint32_t)eax;
        self->f_51 = (uint8_t)1u;
    }
    if (self->f_51 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_51;
        goto L_1020a3b4;
    }
    if ((((uint32_t)((int8_t)self->f_50)) - 1u) > 6u)
    {
        eax = ((uint32_t)((int8_t)self->f_50)) - 1u;
        goto L_1020a3b4;
    }
    eax = ((uint32_t)((int8_t)self->f_50)) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            goto L_1020a38c;
        case 3:
            goto L_1020a397;
        case 4:
            goto L_1020a3a2;
        case 5:
            ;
        case 6:
            goto L_1020a3ad;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020a38c:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((XI_AT(-8) YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_c((struct o_10209c40_0 *)self, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_1020a397:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = ((XI_AT(-8) YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_a((struct o_10209f80_0 *)self, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1020a3a2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-8) YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b(0u, (uintptr_t)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1020a3ad:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-8) YkWndSearchMenuZoneSubA_OnCalc_step_SetItem(0u, (uintptr_t)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1020a3b4:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndSearchMenuZoneSubA_OnCalc((struct o_1020a360_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
