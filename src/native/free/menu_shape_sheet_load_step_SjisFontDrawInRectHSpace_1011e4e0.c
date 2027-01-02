/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e4e0 */
#define XI_TYPED
#include "menu_shape_sheet_load_step_SjisFontDrawInRectHSpace_1011e4e0.h"
#include "SjisFontDrawInRectHSpace_1011e6d0.h"
#include "menu_shape_sheet_load_shared_step_1011e4b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void menu_shape_sheet_load_step_SjisFontDrawInRectHSpace(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, struct x_menu_conf1 *machine_ebx, struct o_1011e0b0_v287 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1012b2d0_v12 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1012b2d0_v12 l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d31;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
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
    uint32_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0_4;
            goto E_1011e4f6;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e503;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e510;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e52a;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e536;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e542;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e54e;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e55a;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e566;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0_4;
            goto E_1011e577;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e583;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e58c;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e590;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e599;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5a3;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5a8;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5b4;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5bd;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5c1;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5cd;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5d6;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e5da;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1011e600;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1011e608;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e60d;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e610;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e620;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e62c;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e638;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e644;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e650;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e65c;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e697;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011e6c1;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1011e6c8;
        default:
            break;
    }
    l_4.f_0_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    ecx = self;
    edx = in_edx;
    ebx = self + 0xc8u;
    ebp = 4u;
    edi = arg_0x4;
    loc_4 = self;
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_1011e4f6:;
E_1011e4f6:;
    l_18.f_0 = 2u;
    l_1c.f_0 = edi;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t1 = menu_shape_sheet_load_shared_step((uintptr_t)(&arg_at_4), (struct o_1011e4b0_1 *)edi, 2u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1011e503:;
    l_24.f_0 = 2u;
    l_28.f_0 = edi;
    l_2c.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = edx;
    t3 = menu_shape_sheet_load_shared_step((uintptr_t)(&l_4), (struct o_1011e4b0_1 *)edi, 2u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_1011e510:;
    t6 = l_4.f_0_2;
    t7 = (uint16_t)arg_0x4;
    ((uint16_t *)ebx)[-4] = (uint16_t)((uint16_t)t7);
    *((uint16_t *)ebx) = (uint16_t)((uint16_t)t6);
    if (ebp != 1u)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | t7;
        ebx = (uintptr_t)(((uint16_t *)ebx) + (1));
        ebp = (uint32_t)ebp - 1u;
        loc_4 = l_4.f_0_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1011e4f6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | t6;
    edx = ((uint32_t)edx & 0xffff0000u) | t7;
E_1011e52a:;
    l_18.f_0 = 2u;
    l_1c.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_20.f_0 = self + 8u;
    *out_eax = eax;
    *out_ecx = self + 8u;
    t8 = menu_shape_sheet_load_shared_step(self + 8u, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 2u);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
E_1011e536:;
    l_24.f_0 = 2u;
    l_28.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_2c.f_0 = self + 0xau;
    *out_ecx = ecx;
    *out_edx = self + 0xau;
    menu_shape_sheet_load_shared_step(self + 0xau, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 2u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_1011e542:;
    l_30.f_0 = 2u;
    l_34.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_38.f_0 = self + 0xcu;
    *out_eax = self + 0xcu;
    *out_edx = edx;
    t12 = menu_shape_sheet_load_shared_step(self + 0xcu, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 2u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1011e54e:;
    l_3c.f_0 = 2u;
    l_40.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_44.f_0 = self + 0xeu;
    *out_eax = eax;
    *out_ecx = self + 0xeu;
    t14 = menu_shape_sheet_load_shared_step(self + 0xeu, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 2u);
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_1011e55a:;
    l_48.f_0 = 1u;
    l_4c.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_50.f_0 = self + 0x1cu;
    *out_ecx = ecx;
    *out_edx = self + 0x1cu;
    menu_shape_sheet_load_shared_step(self + 0x1cu, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 1u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    ecx = t16;
    edx = t17;
E_1011e566:;
    l_4.f_0_4 = (uint32_t)(0xffffffdfu - (uint32_t)self);
    eax = 0xffffffdfu - (uint32_t)self;
    ebp = self + 0x21u;
    loc_4 = 0xffffffdfu - (uint32_t)self;
L_1011e577:;
E_1011e577:;
    l_18.f_0 = 1u;
    l_1c.f_0 = edi;
    l_20.f_0 = (uint32_t)((uint32_t)ebp - 4u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = menu_shape_sheet_load_shared_step((uint32_t)ebp - 4u, (struct o_1011e4b0_1 *)edi, 1u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    ebx = (uint32_t)ebp - 4u;
E_1011e583:;
    if ((*((uint8_t *)ebx)) >= 0xffu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
    E_1011e58c:;
        *((uint8_t *)ebx) = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
E_1011e590:;
    l_18.f_0 = 1u;
    l_1c.f_0 = edi;
    l_20.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = menu_shape_sheet_load_shared_step(ebp, (struct o_1011e4b0_1 *)edi, 1u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1011e599:;
    if (((struct o_100384b0_v27 *)ebp)->f_0_1 >= 0xffu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100384b0_v27 *)ebp)->f_0_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100384b0_v27 *)ebp)->f_0_1;
    E_1011e5a3:;
        ((struct o_100384b0_v27 *)ebp)->f_0_1 = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
E_1011e5a8:;
    l_18.f_0 = 1u;
    l_1c.f_0 = edi;
    l_20.f_0 = (uint32_t)((uint32_t)ebp + 4u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = menu_shape_sheet_load_shared_step((uint32_t)ebp + 4u, (struct o_1011e4b0_1 *)edi, 1u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    ebx = (uint32_t)ebp + 4u;
E_1011e5b4:;
    if ((*((uint8_t *)ebx)) >= 0xffu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
    E_1011e5bd:;
        *((uint8_t *)ebx) = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
E_1011e5c1:;
    l_18.f_0 = 1u;
    l_1c.f_0 = edi;
    l_20.f_0 = (uint32_t)((uint32_t)ebp + 8u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = menu_shape_sheet_load_shared_step((uint32_t)ebp + 8u, (struct o_1011e4b0_1 *)edi, 1u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = (uint32_t)ebp + 8u;
E_1011e5cd:;
    if ((*((uint8_t *)ebx)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
    E_1011e5d6:;
        if (((uint8_t)eax) < 0xffu)
        {
        E_1011e5da:;
            *((uint8_t *)ebx) = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
            t30 = (uint8_t)(((uint8_t)eax) + 1u);
            arg_0x4 = t30;
            d31 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_1032a3ac));
            if ((xi_fsw(d31, (double)g_10329a20, (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(d31, (double)g_10329a20, (*pnx_top), 1u, in_fswx) & 0x100u;
                x0 = d31;
            }
            else
            {
                eax = xi_fsw(d31, (double)g_10329a20, (*pnx_top), 1u, in_fswx) & 0x100u;
                x0 = d31;
            E_1011e600:;
                x0 = (double)g_10329a20;
            }
        E_1011e608:;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t33 = (*out_ecx);
            t34 = (uint32_t)(*out_edx);
            eax = t32;
            ecx = t33;
            edx = t34;
        E_1011e60d:;
            ((struct o_1011e4e0_v410 *)ebp)->f_8 = (uint8_t)((uint8_t)eax);
        }
    }
E_1011e610:;
    if (((int32_t)(((uint32_t)ebp + (uint32_t)l_4.f_0_4) + 1u)) < 4)
    {
        eax = ((uint32_t)ebp + (uint32_t)l_4.f_0_4) + 1u;
        ebp = (uint32_t)ebp + 1u;
        loc_4 = l_4.f_0_4;
        goto L_1011e577;
    }
    eax = ((uint32_t)ebp + (uint32_t)l_4.f_0_4) + 1u;
E_1011e620:;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_20.f_0 = self + 0x2du;
    *out_eax = eax;
    *out_ecx = self + 0x2du;
    t35 = menu_shape_sheet_load_shared_step(self + 0x2du, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 1u);
    t36 = (uint32_t)(*out_ecx);
    eax = t35;
    ecx = t36;
E_1011e62c:;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_2c.f_0 = self + 0x2eu;
    *out_ecx = (uint32_t)ecx;
    *out_edx = self + 0x2eu;
    menu_shape_sheet_load_shared_step(self + 0x2eu, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 1u);
    t37 = (uint32_t)(*out_ecx);
    t38 = (uint32_t)(*out_edx);
    ecx = t37;
    edx = t38;
E_1011e638:;
    l_30.f_0 = 1u;
    l_34.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_38.f_0 = self + 0x2fu;
    *out_eax = self + 0x2fu;
    *out_edx = edx;
    t39 = menu_shape_sheet_load_shared_step(self + 0x2fu, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 1u);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_1011e644:;
    l_3c.f_0 = 1u;
    l_40.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_44.f_0 = self + 0x30u;
    *out_eax = eax;
    *out_ecx = self + 0x30u;
    t41 = menu_shape_sheet_load_shared_step(self + 0x30u, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 1u);
    t42 = (uint32_t)(*out_ecx);
    eax = t41;
    ecx = t42;
E_1011e650:;
    l_48.f_0 = 0x10u;
    l_4c.f_0 = (uintptr_t)((struct o_1011e4e0_13 *)edi);
    l_50.f_0 = self + 0x32u;
    menu_shape_sheet_load_shared_step(self + 0x32u, (struct o_1011e4b0_1 *)((struct o_1011e4e0_13 *)edi), 0x10u);
E_1011e65c:;
    ((struct o_1011e4e0_1 *)self)->f_ac = 0u;
    ((struct o_1011e4e0_1 *)self)->f_90 = 0u;
    ((struct o_1011e4e0_1 *)self)->f_74 = 0u;
    ((struct o_1011e4e0_1 *)self)->f_58 = 0u;
    ((struct o_1011e4e0_1 *)self)->f_b0 = 0x3f800000u;
    ((struct o_1011e4e0_1 *)self)->f_94 = 0x3f800000u;
    ((struct o_1011e4e0_1 *)self)->f_78 = 0x3f800000u;
    ((struct o_1011e4e0_1 *)self)->f_5c = 0x3f800000u;
    eax = self + 0x1du;
    edi = self + 0x60u;
L_1011e697:;
E_1011e697:;
    t43 = (((((((uint32_t)((struct o_1011e4e0_v443 *)eax)[12].f_0) << 8u) | ((struct o_1011e4e0_v443 *)eax)->f_0) << 8u) | ((struct o_1011e4e0_v443 *)eax)[4].f_0) << 8u) | ((struct o_1011e4e0_v443 *)eax)[8].f_0;
    t44 = ((struct o_1011e4e0_v443 *)eax)[8].f_0;
    ((struct o_1000b460_v64 *)edi)->f_0 = t43;
    if (((int32_t)(((uint32_t)((uintptr_t)((struct o_1011e4e0_v443 *)eax) - self)) - 0x1cu)) < 4)
    {
        eax = (uintptr_t)((((struct o_1011e4e0_v443 *)eax) + (1)));
        edi = (uintptr_t)((((struct o_1000b460_v64 *)edi) + (1)));
        goto L_1011e697;
    }
    eax = (uintptr_t)((((struct o_1011e4e0_v443 *)eax) + (1)));
    edx = t44;
E_1011e6c1:;
    *out_ebx = ebx;
    (XI_AT(-24) SjisFontDrawInRectHSpace((struct o_1011e6d0_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
E_1011e6c8:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_load_step_SjisFontDrawInRectHSpace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) menu_shape_sheet_load_step_SjisFontDrawInRectHSpace(((a0) == 0x1011e4f6u ? 1u : (a0) == 0x1011e503u ? 2u : (a0) == 0x1011e510u ? 3u : (a0) == 0x1011e52au ? 4u : (a0) == 0x1011e536u ? 5u : (a0) == 0x1011e542u ? 6u : (a0) == 0x1011e54eu ? 7u : (a0) == 0x1011e55au ? 8u : (a0) == 0x1011e566u ? 9u : (a0) == 0x1011e577u ? 10u : (a0) == 0x1011e583u ? 11u : (a0) == 0x1011e58cu ? 12u : (a0) == 0x1011e590u ? 13u : (a0) == 0x1011e599u ? 14u : (a0) == 0x1011e5a3u ? 15u : (a0) == 0x1011e5a8u ? 16u : (a0) == 0x1011e5b4u ? 17u : (a0) == 0x1011e5bdu ? 18u : (a0) == 0x1011e5c1u ? 19u : (a0) == 0x1011e5cdu ? 20u : (a0) == 0x1011e5d6u ? 21u : (a0) == 0x1011e5dau ? 22u : (a0) == 0x1011e600u ? 23u : (a0) == 0x1011e608u ? 24u : (a0) == 0x1011e60du ? 25u : (a0) == 0x1011e610u ? 26u : (a0) == 0x1011e620u ? 27u : (a0) == 0x1011e62cu ? 28u : (a0) == 0x1011e638u ? 29u : (a0) == 0x1011e644u ? 30u : (a0) == 0x1011e650u ? 31u : (a0) == 0x1011e65cu ? 32u : (a0) == 0x1011e697u ? 33u : (a0) == 0x1011e6c1u ? 34u : (a0) == 0x1011e6c8u ? 35u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct o_1011e0b0_v287 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
