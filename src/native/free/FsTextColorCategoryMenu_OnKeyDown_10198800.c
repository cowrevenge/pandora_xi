/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198800 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextColorCategoryMenu_OnKeyDown_10198800.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "StringPageDestroyAll_10152f20.h"

void FsTextColorCategoryMenu_OnKeyDown(uint32_t pnx_entry, struct o_10198800_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10198800_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10198800_v769 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019881d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019882c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198845;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198862;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019888d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101988b0;
        case 7:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101988ba;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101988c8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101988d5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101988e1;
        case 11:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101988fe;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019890a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198911;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019891d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198937;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198948;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198976;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198981;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989af;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989bb;
        case 21:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989ca;
        case 22:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989cd;
        case 23:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989cf;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989eb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101989ef;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198a19;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198a35;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198a3a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198a4c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198a74;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198a7b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198aa3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198aaa;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198aaf;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198ab8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198abd;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198ac2;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198ad8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198add;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198ae2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198af5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b03;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b0c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b11;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b27;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b29;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b32;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b37;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b4d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b5a;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b5e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b63;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b78;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b7c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b81;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198b9b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10198ba7;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        goto L_10198b63;
    }
    ebx = (uintptr_t)self->f_8->f_88;
    edi = (uintptr_t)self->f_8;
E_1019881d:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            goto L_101988b0;
        case 1:
            ecx = 1u;
            goto L_101988fe;
        case 2:
            ;
        case 24:
            goto L_10198a3a;
        case 3:
            ;
        case 23:
            goto L_101989af;
        case 4:
            goto L_1019882c;
        case 5:
            goto L_1019888d;
        case 8:
            goto L_10198b4d;
        case 21:
            ecx = 7u;
            goto L_10198976;
        case 22:
            goto L_10198937;
        case 26:
            goto L_10198af5;
        case 6:
            ;
        case 7:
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
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            goto L_10198b63;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_1019882c:;
E_1019882c:;
    if (((int32_t)((((uint32_t)((int16_t)arg2)) + (uint32_t)self->f_28) - 1u)) < ((int32_t)self->f_2c_4))
    {
        eax = ((uint32_t)((int16_t)arg2)) + (uint32_t)self->f_28;
        ecx = (((uint32_t)((int16_t)arg2)) + (uint32_t)self->f_28) - 1u;
    E_10198845:;
        t70 = *(uint32_t *)((unsigned char *)(self->f_18) - 16 + ((int32_t)((uint32_t)eax)) * XI_BY(16, 20));
        *out_eax = t70;
        t71 = StringPageDestroyAll((void *)(*out_ecx), t70, (*out_edx), 0xbu, t70, &pnx_callee_eax, out_ecx, out_edx);
        if (t71 != 0)
        {
        E_10198862:;
            t72 = (((uint32_t)((int16_t)arg2)) + (uint32_t)self->f_28) - 1u;
            self->f_1c = t72;
            t73 = g_10662738;
            ((struct o_101984f0_v12 *)t73)->f_20 = (uint32_t)t72;
            *out_ebx = ebx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037a780), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
L_10198b63:;
E_10198b63:;
    if (self->f_1c == ((uint32_t)self->f_28 + ((uint32_t)((int16_t)self->f_8->f_4c))) - 1u)
    {
        eax = self->f_1c;
        edx = (uintptr_t)self->f_8;
    }
    else
    {
        eax = self->f_1c;
        edx = (uintptr_t)self->f_8;
        edi = ((uint32_t)self->f_28 + ((uint32_t)((int16_t)self->f_8->f_4c))) - 1u;
    E_10198b78:;
        if (((int32_t)edi) >= 0)
        {
        E_10198b7c:;
            if (((int32_t)edi) < ((int32_t)self->f_2c_4))
            {
            E_10198b81:;
                t74 = self->f_18->a_0[(int32_t)((uint32_t)edi)].f_0;
                *out_eax = (uintptr_t)self->f_18;
                *out_edx = (uint32_t)edi << 4u;
                t75 = (uintptr_t)self->f_18;
                t76 = StringPageDestroyAll(((void *)(*out_ecx)), t74, (*out_edx), 0xbu, t74, &pnx_callee_eax, out_ecx, out_edx);
                t77 = (*out_edx);
                if (t76 == 0)
                {
                    eax = t76;
                    edx = t77;
                }
                else
                {
                    eax = t76;
                E_10198b9b:;
                    self->f_1c = edi;
                    t78 = g_10662734;
                    ((struct o_101984f0_v54 *)t78)->f_24 = edi;
                    edx = t78;
                }
            }
        }
    }
E_10198ba7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1019888d:;
E_1019888d:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t68 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a76c), (*out_esi), out_edx));
    t69 = (*out_edx);
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a758), (*out_esi), out_edx));
    goto L_10198b63;
L_101988b0:;
E_101988b0:;
    if (((uint16_t)arg2) == 1u)
    {
        goto L_101988c8;
    }
E_101988ba:;
    if (((int16_t)arg2) <= ((int32_t)self->f_2c_4))
    {
        eax = (uint32_t)((int16_t)arg2);
        ecx = self->f_2c_4;
        edx = in_edx;
        goto L_10198b5e;
    }
L_101988c8:;
E_101988c8:;
    if (((int32_t)((uint32_t)self->f_28 + 0xbu)) >= ((int32_t)self->f_2c_4))
    {
        eax = self->f_28;
        edx = self->f_2c_4;
    }
    else
    {
        eax = self->f_28;
        ecx = (uint32_t)self->f_28 + 0xbu;
        edx = self->f_2c_4;
    E_101988d5:;
        self->f_28 = (uint32_t)((uint32_t)eax + 1u);
        ((struct o_10056ef0_0 *)ebx)->f_14 = (uint32_t)((uint32_t)eax + 1u);
        *out_eax = (uint32_t)eax + 1u;
        *out_edx = edx;
        t62 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
    }
E_101988e1:;
    t64 = ((uint32_t)edx & 0xffff0000u) | self->f_2c_2;
    t65 = (uintptr_t)self->f_8;
    *out_ebx = ebx;
    *out_edx = t64;
    t66 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t65, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t64, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t67 = (*out_edx);
    *out_edi = t65;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t65, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_10198b63;
L_101988fe:;
E_101988fe:;
    if (((uint16_t)arg2) != 0xbu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10198b5e;
    }
E_1019890a:;
    if (((int32_t)self->f_28) <= 0)
    {
        eax = self->f_28;
        edx = in_edx;
    }
    else
    {
        eax = self->f_28;
    E_10198911:;
        self->f_28 = (uint32_t)((uint32_t)eax - 1u);
        ((struct o_10056ef0_0 *)ebx)->f_14 = (uint32_t)((uint32_t)eax - 1u);
        *out_eax = (uint32_t)eax - 1u;
        *out_edx = in_edx;
        t57 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    }
E_1019891d:;
    t59 = (uintptr_t)self->f_8;
    *out_ebx = ebx;
    *out_edx = edx;
    t60 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t59, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t61 = (*out_edx);
    *out_edi = t59;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t59, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_10198b63;
L_10198937:;
E_10198937:;
    if (((int32_t)((uint32_t)self->f_28 + 0xbu)) < ((int32_t)self->f_2c_4))
    {
        eax = self->f_28;
        ecx = (uint32_t)self->f_28 + 0xbu;
        edx = self->f_2c_4;
    E_10198948:;
        self->f_28 = (uint32_t)((uint32_t)eax + 1u);
        *out_eax = (uint32_t)eax + 1u;
        *out_edx = edx;
        t50 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t51 = (*out_edx);
        t52 = self->f_8;
        t53 = ((uint32_t)t51 & 0xffff0000u) | ((uint16_t)(t52->f_4c - 1u));
        *out_ebx = ebx;
        *out_edx = t53;
        t54 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t52, in_af, in_cf, in_df, t50, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t53, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t55 = (*out_edx);
        *out_edi = (uintptr_t)t52;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t52, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t56 = self->f_28;
        ((struct o_10071270_2 *)ebx)->f_14 = t56;
    }
    goto L_10198b63;
L_10198976:;
E_10198976:;
    if (((int32_t)self->f_28) > 0)
    {
        eax = self->f_28;
    E_10198981:;
        self->f_28 = (uint32_t)((uint32_t)eax - 1u);
        *out_eax = (uint32_t)eax - 1u;
        *out_edx = in_edx;
        t42 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        t45 = ((uint32_t)t43 & 0xffff0000u) | ((uint16_t)(self->f_8->f_4c + 1u));
        t46 = (uintptr_t)self->f_8;
        *out_ebx = ebx;
        *out_edx = t44;
        t47 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t46, in_af, in_cf, in_df, t42, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t45, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t48 = (*out_edx);
        *out_edi = t46;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t46, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t49 = self->f_28;
        ((struct o_10071270_2 *)ebx)->f_14 = t49;
    }
    goto L_10198b63;
L_101989af:;
E_101989af:;
    if (((int32_t)((uint32_t)self->f_28 - 0xbu)) < 0)
    {
        eax = (uint32_t)self->f_28 - 0xbu;
        ecx = self->f_28;
        goto L_101989eb;
    }
    eax = (uint32_t)self->f_28 - 0xbu;
E_101989bb:;
    self->f_28 = eax;
    if (((uint16_t)arg2) == 0xbu)
    {
        ecx = edi;
    E_101989cd:;
        loc_14 = 1u;
    }
    else
    {
        ecx = edi;
    E_101989ca:;
        loc_14 = arg2;
    }
E_101989cf:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t25 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    *out_edi = edi;
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (uintptr_t)((void *)(*out_ecx));
    t29 = (*out_edx);
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t28, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t30 = self->f_28;
    ((struct o_10071270_2 *)ebx)->f_14 = t30;
    goto L_10198b63;
L_101989eb:;
E_101989eb:;
    if (((int32_t)ecx) <= 0)
    {
        goto L_10198a19;
    }
E_101989ef:;
    self->f_28 = 0u;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t31 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), arg2, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (*out_edx);
    *out_edi = edi;
    *out_edx = t32;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (uintptr_t)((void *)(*out_ecx));
    t35 = (*out_edx);
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t34, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t36 = self->f_28;
    ((struct o_10071270_2 *)ebx)->f_14 = t36;
    goto L_10198b63;
L_10198a19:;
E_10198a19:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    t37 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t38 = (*out_edx);
    *out_edi = edi;
    *out_edx = t38;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((uint16_t)arg2) != 1u)
    {
        eax = t39;
        ecx = t40;
        edx = t41;
        goto L_10198b5e;
    }
E_10198a35:;
    goto L_10198b63;
L_10198a3a:;
E_10198a3a:;
    if (((int32_t)((uint32_t)self->f_28 + 0xbu)) >= ((int32_t)((uint32_t)self->f_2c_4 - 0xcu)))
    {
        eax = self->f_2c_4;
        edx = self->f_28;
        goto L_10198a74;
    }
    ecx = (uint32_t)self->f_28 + 0xbu;
    edx = self->f_28;
E_10198a4c:;
    self->f_28 = ecx;
    *out_ebx = ebx;
    *out_edx = edx;
    t6 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), arg2, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edi = edi;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t9, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t11 = self->f_28;
    ((struct o_10071270_2 *)ebx)->f_14 = t11;
    goto L_10198b63;
L_10198a74:;
E_10198a74:;
    if (((int32_t)edx) >= ((int32_t)((uint32_t)eax - 0xbu)))
    {
        goto L_10198aa3;
    }
    ecx = (uint32_t)eax - 0xbu;
E_10198a7b:;
    self->f_28 = ecx;
    *out_ebx = ebx;
    *out_edx = arg2;
    t12 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), arg2, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    *out_edi = edi;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t15, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = self->f_28;
    ((struct o_10071270_2 *)ebx)->f_14 = t17;
    goto L_10198b63;
L_10198aa3:;
E_10198aa3:;
    if (((int32_t)eax) < 11)
    {
        ecx = eax;
    }
    else
    {
    E_10198aaa:;
        ecx = 0xbu;
    }
E_10198aaf:;
    if ((uint32_t)((int16_t)arg2) == ecx)
    {
        goto L_10198ad8;
    }
E_10198ab8:;
    if (((int32_t)eax) >= 11)
    {
    E_10198abd:;
        eax = 0xbu;
    }
E_10198ac2:;
    *out_ebx = ebx;
    *out_edx = (uint32_t)((int16_t)arg2);
    t18 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    *out_edi = edi;
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
L_10198b5e:;
E_10198b5e:;
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    goto L_10198b63;
L_10198ad8:;
E_10198ad8:;
    if (((int32_t)eax) >= 11)
    {
    E_10198add:;
        eax = 0xbu;
    }
E_10198ae2:;
    *out_ebx = ebx;
    *out_edx = (uint32_t)((int16_t)arg2);
    t23 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    *out_edi = edi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_10198b63;
L_10198af5:;
E_10198af5:;
    if (((int32_t)self->f_28) >= ((int32_t)((struct o_10056ef0_0 *)ebx)->f_14))
    {
        eax = self->f_28;
        ecx = (uint32_t)((int16_t)((struct o_100c3160_0 *)edi)->f_4c);
        zf = self->f_28 == ((struct o_10056ef0_0 *)ebx)->f_14;
        sf = ((int32_t)((uint32_t)self->f_28 - (uint32_t)((struct o_10056ef0_0 *)ebx)->f_14)) < 0;
        of = (((uint32_t)self->f_28 ^ (uint32_t)((struct o_10056ef0_0 *)ebx)->f_14) & ((uint32_t)self->f_28 ^ ((uint32_t)self->f_28 - (uint32_t)((struct o_10056ef0_0 *)ebx)->f_14))) >> 0x1fu;
        ebx = ((struct o_10056ef0_0 *)ebx)->f_14;
    E_10198b27:;
        if (!(zf || (sf != of)))
        {
        E_10198b29:;
            if (((int32_t)(((uint32_t)eax + (uint32_t)ecx) - (uint32_t)ebx)) <= 11)
            {
                ecx = ((uint32_t)eax + (uint32_t)ecx) - (uint32_t)ebx;
                eax = (uint32_t)eax - (uint32_t)ebx;
            }
            else
            {
                eax = (uint32_t)eax - (uint32_t)ebx;
            E_10198b32:;
                ecx = 0xbu;
            }
        E_10198b37:;
            *out_ebx = ebx;
            *out_edx = in_edx;
            t4 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), ecx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t5 = (*out_edx);
            *out_edi = edi;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            self->f_28 = ebx;
        }
    }
    else
    {
        eax = self->f_28;
        ecx = (uint32_t)((int16_t)((struct o_100c3160_0 *)edi)->f_4c);
        ebx = ((struct o_10056ef0_0 *)ebx)->f_14;
    E_10198b03:;
        if (((int32_t)(((uint32_t)eax + (uint32_t)ecx) - (uint32_t)ebx)) >= 1)
        {
            ecx = ((uint32_t)eax + (uint32_t)ecx) - (uint32_t)ebx;
            eax = (uint32_t)eax - (uint32_t)ebx;
        }
        else
        {
            eax = (uint32_t)eax - (uint32_t)ebx;
        E_10198b0c:;
            ecx = 1u;
        }
    E_10198b11:;
        *out_ebx = ebx;
        *out_edx = in_edx;
        t2 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), ecx, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        *out_edi = edi;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        self->f_28 = ebx;
    }
    goto L_10198b63;
L_10198b4d:;
E_10198b4d:;
    if (((int32_t)((uint32_t)self->f_28 + 0xbu)) > ((int32_t)self->f_2c_4))
    {
        goto L_10198b63;
    }
    eax = self->f_28;
    ecx = (uint32_t)self->f_28 + 0xbu;
    edx = self->f_2c_4;
E_10198b5a:;
    if (((int32_t)eax) < 0)
    {
        goto L_10198b63;
    }
    goto L_10198b5e;
    return;
}

#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorCategoryMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a21) FsTextColorCategoryMenu_OnKeyDown(((a0) == 0x1019881du ? 1u : (a0) == 0x1019882cu ? 2u : (a0) == 0x10198845u ? 3u : (a0) == 0x10198862u ? 4u : (a0) == 0x1019888du ? 5u : (a0) == 0x101988b0u ? 6u : (a0) == 0x101988bau ? 7u : (a0) == 0x101988c8u ? 8u : (a0) == 0x101988d5u ? 9u : (a0) == 0x101988e1u ? 10u : (a0) == 0x101988feu ? 11u : (a0) == 0x1019890au ? 12u : (a0) == 0x10198911u ? 13u : (a0) == 0x1019891du ? 14u : (a0) == 0x10198937u ? 15u : (a0) == 0x10198948u ? 16u : (a0) == 0x10198976u ? 17u : (a0) == 0x10198981u ? 18u : (a0) == 0x101989afu ? 19u : (a0) == 0x101989bbu ? 20u : (a0) == 0x101989cau ? 21u : (a0) == 0x101989cdu ? 22u : (a0) == 0x101989cfu ? 23u : (a0) == 0x101989ebu ? 24u : (a0) == 0x101989efu ? 25u : (a0) == 0x10198a19u ? 26u : (a0) == 0x10198a35u ? 27u : (a0) == 0x10198a3au ? 28u : (a0) == 0x10198a4cu ? 29u : (a0) == 0x10198a74u ? 30u : (a0) == 0x10198a7bu ? 31u : (a0) == 0x10198aa3u ? 32u : (a0) == 0x10198aaau ? 33u : (a0) == 0x10198aafu ? 34u : (a0) == 0x10198ab8u ? 35u : (a0) == 0x10198abdu ? 36u : (a0) == 0x10198ac2u ? 37u : (a0) == 0x10198ad8u ? 38u : (a0) == 0x10198addu ? 39u : (a0) == 0x10198ae2u ? 40u : (a0) == 0x10198af5u ? 41u : (a0) == 0x10198b03u ? 42u : (a0) == 0x10198b0cu ? 43u : (a0) == 0x10198b11u ? 44u : (a0) == 0x10198b27u ? 45u : (a0) == 0x10198b29u ? 46u : (a0) == 0x10198b32u ? 47u : (a0) == 0x10198b37u ? 48u : (a0) == 0x10198b4du ? 49u : (a0) == 0x10198b5au ? 50u : (a0) == 0x10198b5eu ? 51u : (a0) == 0x10198b63u ? 52u : (a0) == 0x10198b78u ? 53u : (a0) == 0x10198b7cu ? 54u : (a0) == 0x10198b81u ? 55u : (a0) == 0x10198b9bu ? 56u : (a0) == 0x10198ba7u ? 57u : 0u), (struct o_10198800_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (struct o_10198800_1 *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
