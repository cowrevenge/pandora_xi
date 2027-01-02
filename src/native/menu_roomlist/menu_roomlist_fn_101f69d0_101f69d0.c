/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f69d0 */
#define XI_TYPED
#include "menu_roomlist_fn_101f69d0_101f69d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t menu_roomlist_fn_101f69d0(struct o_101f69d0_0 *self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)self->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t1 = (uint32_t)(*out_edx);
    t2 = self->f_8;
    self->f_46 = (uint8_t)((uint8_t)arg1);
    if (t2 == 0)
    {
        eax = t2;
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t3 = self->f_20;
        t4 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
        t5 = (*out_edx);
        if (((int32_t)t4) < ((int16_t)t3))
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            edi = ((uint32_t)in_edi & 0xffff0000u) | t3;
            t6 = (edi & 0xffff0000u) | ((uint16_t)(((uint16_t)edi) - self->f_1e));
            *out_ebx = arg1;
            t7 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t6, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = self->f_8;
            self->f_24 = (uint16_t)((struct o_101f69d0_v7 *)t8)->f_4c;
            edx = t8;
        }
        if (((struct o_101f69d0_v7 *)self->f_8)->f_88 == 0)
        {
            eax = ((struct o_101f69d0_v7 *)self->f_8)->f_88;
        }
        else
        {
            eax = ((struct o_101f69d0_v7 *)self->f_8)->f_88;
            t9 = (uint32_t)((int16_t)self->f_20);
            ((struct o_1014a930_v102 *)eax)->f_10 = t9;
            t10 = (uint32_t)((int16_t)self->f_1e);
            ((struct o_1014a930_v102 *)eax)->f_14 = t10;
            edx = t9;
        }
    }
    if (((int16_t)((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52) < 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_101f6a46;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (((int16_t)((uint32_t)eax)) <= ((int16_t)self->f_20))
    {
        goto L_101f6a54;
    }
L_101f6a46:;
    if (((struct o_101f69d0_v56 *)ecx)->f_4d == 2u)
    {
        if (((uint8_t)arg1) != 0u)
        {
            ((struct o_101f69d0_v56 *)ecx)->f_4c = (uint8_t)0u;
        }
    }
L_101f6a54:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101f69d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) menu_roomlist_fn_101f69d0((struct o_101f69d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
