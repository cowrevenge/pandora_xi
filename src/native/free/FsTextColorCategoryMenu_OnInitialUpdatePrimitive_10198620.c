/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198620 */
#define XI_TYPED
#include "FsTextColorCategoryMenu_OnInitialUpdatePrimitive_10198620.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t FsTextColorCategoryMenu_OnInitialUpdatePrimitive(struct o_10198620_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10198620_v124 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10198620_v61 *t9;
    t1 = self->f_14;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    t4 = (uintptr_t)self->f_8;
    self->f_18 = t2;
    self->f_1c = 0u;
    *out_ebx = 0u;
    *out_edx = t3;
    t5 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t4, in_af, in_cf, in_df, t2, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edi = t4;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t4, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = self->f_1c;
    t8 = g_10662734;
    ((struct o_101984f0_v54 *)t8)->f_24 = t7;
    if (self->f_8 != 0)
    {
        ecx = (uintptr_t)self->f_8;
        edx = t8;
        (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10198620_v61 *)ecx), (*out_edi), reg_esi, (uintptr_t)(&self->p_20), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = self->f_8;
    t9->f_85 = (uint8_t)0u;
    self->f_2c_4 = 0u;
    self->f_28 = 0u;
    ecx = (uintptr_t)t9;
    ebx = 1u;
    edi = 0u;
L_1019867f:;
    t10 = *(uintptr_t *)(edi + self->f_18);
    *out_eax = t10;
    *out_edx = self->f_18;
    t11 = self->f_18;
    t12 = StringPageDestroyAll((void *)(*out_ecx), t10, (*out_edx), 0xbu, t10, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    if (t12 != 0)
    {
        eax = t12;
        ecx = (uintptr_t)self->f_8;
        edx = t13;
        loc_10 = ebx;
        (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 0xbu, loc_10, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t15 = (*out_ecx);
        eax = *(uint32_t *)(edi + self->f_18);
        ecx = t15;
        edx = self->f_18;
    }
    else
    {
        eax = t12;
        ecx = (uintptr_t)self->f_8;
        edx = t13;
        loc_10 = ebx;
        *out_edx = edx;
        (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 0xfu, loc_10, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t14 = (*out_edx);
        eax = *(uint32_t *)(edi + self->f_18);
        ecx = self->f_18;
        edx = t14;
    }
    if (((uint32_t)eax) != 0xffffffffu)
    {
        self->f_2c_4 = (uint32_t)((uint32_t)self->f_2c_4 + 1u);
    }
    if (((int32_t)ebx) < 14)
    {
        ebx = (uint32_t)ebx + 1u;
        edi = (uint32_t)edi + 0x10u;
        goto L_1019867f;
    }
    eax = ebx;
    t16 = ((uint32_t)ecx & 0xffff0000u) | self->f_2c_2;
    (XI_AT(-24) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)self->f_8, t16, 0xbu, edx, &pnx_callee_eax, out_ecx, out_edx));
    t17 = self->f_28;
    t18 = self->f_8->f_88;
    t19 = (uintptr_t)self->f_8;
    t18->f_14 = t17;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t19;
    return (uintptr_t)t18;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorCategoryMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) FsTextColorCategoryMenu_OnInitialUpdatePrimitive((struct o_10198620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
