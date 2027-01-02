/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsShortcutConfigMenuSubA_setup_cursor_and_help_1019cff0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper_10123ef0.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_1019cf60.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void FsShortcutConfigMenuSubA_setup_cursor_and_help(uint32_t pnx_entry, struct o_1019cff0_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_1019cff0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    struct o_10028930_v116 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019d017;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019d01e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019d02d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019d061;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019d068;
        default:
            break;
    }
    t1 = (uintptr_t)(*(struct o_n22329 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    self->a_0[0].f_24_4 = 0x1du;
    self->a_0[0].f_6c_4 = (uintptr_t)(&g_1037a218);
    self->a_0[0].f_14_4 = 0u;
    t2 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t1, in_af, in_cf, in_df, in_eax, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    edi = t1;
E_1019d017:;
    *out_edi = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1019d01e:;
    t6 = ((uint32_t)eax & 0xffff0000u) | self->a_0[0].f_24_2;
    (XI_AT(-20) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)(*(struct o_n22329 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t6, 0xeu, edx, &pnx_callee_eax, out_ecx, out_edx));
E_1019d02d:;
    (*(struct o_n22329 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    t7 = self->a_0[0].f_14_4;
    t8 = (*(struct o_n22329 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
    *(uintptr_t *)((unsigned char *)t8 + 20) = t7;
    *out_eax = (uintptr_t)t8;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t9 = g_10662d40;
    t10 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t11 = XI_CALL_AT(-8, (uintptr_t)((struct o_10017f10_v227 *)t10)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 8u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1019d061:;
    *out_edx = edx;
    FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper(0u, eax);
    t14 = (*out_edx);
    edx = t14;
E_1019d068:;
    edi = (uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 1));
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->a_0[0].f_28_1 = (uint8_t)((uint8_t)eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        FsShortcutConfigMenu_keyboardStoreToMenu((uintptr_t)self, eax, edx, out_ecx, out_edx);
        *out_eax = 0u;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenuSubA_setup_cursor_and_help(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a18) FsShortcutConfigMenuSubA_setup_cursor_and_help(((a0) == 0x1019d017u ? 1u : (a0) == 0x1019d01eu ? 2u : (a0) == 0x1019d02du ? 3u : (a0) == 0x1019d061u ? 4u : (a0) == 0x1019d068u ? 5u : 0u), (struct o_1019cff0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (struct o_1019cff0_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
