/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197b80 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_OnInitialUpdatePrimitive_10197b80.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uintptr_t FsChatFilterConfigMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10197b80_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10197b80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10071270_2 *t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10197b80_v69 *t4;
    struct o_101315c0_v9 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10197b99;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10197ba0;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10197bb1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10197bbf;
        default:
            break;
    }
    t1 = (uintptr_t)self->f_8;
    self->f_18 = 0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t1, in_af, in_cf, in_df, in_eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    edi = t1;
E_10197b99:;
    *out_edi = edi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10197ba0:;
    t4 = self->f_8;
    t4->f_85 = (uint8_t)0u;
    *out_eax = (uintptr_t)t4;
    *out_edx = (uintptr_t)self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10197bb1:;
    t8 = (uintptr_t)self->f_8;
    self->f_14 = eax;
    (XI_AT(-20) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)t8, eax, 0xeu, edx, &pnx_callee_eax, &reg_ecx, out_edx));
E_10197bbf:;
    t9 = self->f_18;
    t10 = self->f_8->f_88;
    t10->f_14 = t9;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t10;
    return t9;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a18) FsChatFilterConfigMenu_OnInitialUpdatePrimitive(((a0) == 0x10197b99u ? 1u : (a0) == 0x10197ba0u ? 2u : (a0) == 0x10197bb1u ? 3u : (a0) == 0x10197bbfu ? 4u : 0u), (struct o_10197b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (struct o_10197b80_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
