/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101923c0 */
#define XI_TYPED
#include "FsCSKButtons_OnInitialUpdatePrimitive_101923c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FsCSKLogic_initialUpdate_10190bb0.h"

uintptr_t FsCSKButtons_OnInitialUpdatePrimitive(struct o_101923c0_0 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_101923c9:;
    *out_edi = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, esi, 0u, (*out_edx), out_edx));
    t2 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 13)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi + 1u;
        goto L_101923c9;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = self->f_18;
    FsCSKLogic_initialUpdate((struct o_10190bb0_0 *)t3);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = ((uint32_t)t4 & 0xffff0000u) | ((struct o_101923c0_t3 *)self->f_18)->f_14_2;
    (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, self->f_18, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, t6, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_101923c0_t3 *)self->f_18)->f_14_4 == 0xau)
    {
        edx = self->f_18;
    }
    else
    {
        edx = self->f_18;
        if (((struct o_10079f10_v21 *)g_106626a4)->f_8 != 0u)
        {
            eax = g_106626a4;
        }
        else
        {
            eax = g_106626a4;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_103798a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        t9 = (uintptr_t)self->f_8;
        CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, edx, out_edx);
        t10 = (*out_edx);
        edx = t10;
    }
    if (((struct o_101923c0_v64 *)g_1066269c)->f_2c == 0)
    {
        eax = g_1066269c;
    }
    else
    {
        eax = g_1066269c;
        ecx = ((struct o_101923c0_v64 *)g_1066269c)->f_2c;
        t11 = ((struct o_101923c0_v64 *)eax)->f_28;
        *out_edx = ecx;
        t12 = (XI_AT(-20) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, t11, ecx, t11, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) FsCSKButtons_OnInitialUpdatePrimitive((struct o_101923c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
