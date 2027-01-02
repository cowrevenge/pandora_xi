/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f520 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkStringDlg_SendOpe_1014f520.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_CTkStringDlg_close_text_input_1014f500.h"
#include "CTkStringDlg_CTkStringDlg_end_text_input_1014f4d0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_doKeydown_101c6920.h"

uintptr_t CTkStringDlg_SendOpe(struct o_1014f520_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10076ff0_v2252 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 0x10u)
    {
        goto L_1014f697;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1014f5dd;
        case 1:
            goto L_1014f541;
        case 2:
            goto L_1014f5a3;
        case 3:
            goto L_1014f577;
        case 4:
            goto L_1014f5f7;
        case 5:
            goto L_1014f680;
        case 16:
            goto L_1014f5cf;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            goto L_1014f697;
        default:
            XI_TRAP(0u, "switch");
    }
    return (uint32_t)reg_eax;
L_1014f541:;
    if (self->f_164 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
        edx = in_edx;
        goto L_1014f566;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
    if ((*(uint16_t *)((unsigned char *)(self->a_0[0].f_8_4) + XI_BY(0x5a, 0xb2))) != 2u)
    {
        edx = self->a_0[0].f_8_4;
    }
    else
    {
        edx = self->a_0[0].f_8_4;
        self->f_15c = (uint16_t)5u;
    }
    if (((uint8_t)eax) == 0u)
    {
        goto L_1014f697;
    }
L_1014f566:;
    (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->a_0[0].f_8_4, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, 0u, reg_edi, (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_1014f697:;
    zf = self->f_15c == 0u;
L_1014f69f:;
    if (zf)
    {
        goto L_1014f6c5;
    }
    if (((struct o_100964f0_v74 *)g_10578198)->f_8 == 0)
    {
        goto L_1014f6c5;
    }
    eax = (uintptr_t)((struct o_100964f0_v74 *)g_10578198)->f_8;
    edx = g_10578198;
    arg_0x8 = 0u;
    arg_0x4 = eax;
    *out_edx = edx;
    reg_eax = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
    return reg_eax;
L_1014f577:;
    if (self->f_164 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
        *out_edx = in_edx;
        t10 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->a_0[0].f_8_4, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, 0u, reg_edi, (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_edx);
        {
            pnx_callee_eax = t10;
            (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    goto L_1014f697;
L_1014f5a3:;
    if (self->f_164 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
        *out_edx = in_edx;
        t8 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->a_0[0].f_8_4, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, 0u, reg_edi, (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_edx);
        {
            pnx_callee_eax = t8;
            (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    goto L_1014f697;
L_1014f5cf:;
    if (((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2 != 1u)
    {
        goto L_1014f697;
    }
    eax = self->a_0[0].f_8_4;
L_1014f5dd:;
    if (self->f_164 == 0u)
    {
        goto L_1014f697;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
L_1014f5eb:;
    {
        pnx_callee_eax = (uint32_t)eax;
        *out_edx = in_edx;
        ((XI_AT(-8) CTkStringDlg_CTkStringDlg_close_text_input((struct o_1014f500_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    goto L_1014f697;
L_1014f5f7:;
    if (((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2)) == 1u)
    {
        eax = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2)) - 1u;
        goto L_1014f654;
    }
    eax = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2)) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1014f61e;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_1014f697;
    }
    eax = ((uint32_t)eax) - 1u;
    if (self->f_164 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_164;
        {
            pnx_callee_eax = (uint32_t)eax;
            *out_edx = in_edx;
            ((XI_AT(-8) CTkStringDlg_CTkStringDlg_close_text_input((struct o_1014f500_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
L_1014f68e:;
    self->f_15c = (uint16_t)2u;
    goto L_1014f697;
L_1014f61e:;
    if (self->f_164 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_164;
        edx = in_edx;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_164;
        {
            pnx_callee_eax = eax;
            *out_edx = in_edx;
            t2 = ((XI_AT(-8) CTkStringDlg_CTkStringDlg_close_text_input((struct o_1014f500_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = self->f_160;
    t5 = ((struct o_10076ff0_v2252 *)(XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)t4, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t6 = (*out_ecx);
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = (uintptr_t)(&self->a_0[0].f_58_4);
L_1014f63f:;
    t7 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1014f63f;
    }
    self->f_15c = (uint16_t)1u;
    goto L_1014f697;
L_1014f654:;
    if (self->f_164 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_164;
        goto L_1014f66d;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_164;
    {
        pnx_callee_eax = (uint32_t)eax;
        (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    goto L_1014f697;
L_1014f66d:;
    if (self->f_15c != 0u)
    {
        zf = self->f_15c == 0u;
        goto L_1014f69f;
    }
    (XI_AT(-8) CTkStringDlg_CTkStringDlg_end_text_input((struct o_1014f4d0_0 *)self, (uint32_t)eax, in_edx, out_edx));
    goto L_1014f697;
L_1014f680:;
    if (self->f_164 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
        goto L_1014f5eb;
    }
    goto L_1014f68e;
L_1014f6c5:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_SendOpe(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkStringDlg_SendOpe((struct o_1014f520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
