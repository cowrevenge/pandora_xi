/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee7b0 */
#define XI_TYPED
#include "menu_cnqframe_fn_101ee7b0_101ee7b0.h"
#include "menu_cnqframe_fn_101ee5f0_101ee5f0.h"
#include "menu_cnqframe_fn_101ee650_101ee650.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t menu_cnqframe_fn_101ee7b0(uint32_t pnx_entry, struct o_101ee7b0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ee7b0_8 *machine_ebp, uintptr_t machine_ebx, struct o_101ee7b0_1 *machine_edi, struct o_101ee5f0_r *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100575a0_v1371 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100575a0_v1371 *l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d15;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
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
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee7c5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee7e8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee7ef;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee7f4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee805;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee85c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee88e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee896;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee8b0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee8be;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee8d3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee8e9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee8fb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee908;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee913;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee925;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee92a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee945;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee968;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee96d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee972;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee976;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee981;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee98b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee994;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee99b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee9b3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101ee9d2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eea0d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eea23;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eea3c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eea7a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eea9b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eeada;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eeb16;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eeb2c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eeb42;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101eeba2;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101eeba2;
    }
    ebp = arg_0x4;
E_101ee7c5:;
    t1 = (((uint32_t)((struct o_101ee7b0_v269 *)ebp)->f_5) << 0x18u) + 0x808080u;
    t2 = ((struct o_101ee7b0_v269 *)ebp)->f_0 & 0x100u;
    if ((((struct o_101ee7b0_v269 *)ebp)->f_0 & 0x100u) == 0u)
    {
        eax = t2;
        loc_c = t1;
        loc_4 = t2;
    E_101ee7ef:;
        t4 = (uint32_t)((int8_t)((struct o_1003ebf0_v275 *)ebp)->f_2);
        loc_20 = t4;
    }
    else
    {
        loc_c = t1;
        loc_4 = t2;
    E_101ee7e8:;
        t3 = (uint32_t)((int8_t)((struct o_1003e660_0 *)ebp)->f_3);
        eax = t3;
        loc_20 = t3;
    }
E_101ee7f4:;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = (uintptr_t)menu_cnqframe_fn_101ee5f0((struct o_101ee5f0_0 *)self, loc_20, (*out_edx), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t7;
        goto L_101eeba2;
    }
    ecx = t6;
    esi = t5;
E_101ee805:;
    t8 = ((uint32_t)((int16_t)((struct o_101e8c00_v38 *)ebp)->f_6)) - ((uint32_t)((int16_t)self->a_0_148[0].f_6c_2));
    t9 = self->a_0_148[0].f_6c_2;
    arg_0x4 = t8;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) - ((double)self->f_24_4)) * ((double)self->a_0_148[0].f_58_4)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = self->a_0_148[0].f_6e_2;
    t13 = ((struct o_101e8c00_v38 *)ebp)->f_8;
    arg_0x4 = t11;
    t14 = ((uint32_t)((int16_t)t13)) - ((uint32_t)((int16_t)t12));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t14)) - ((double)self->f_28_4)) * ((double)self->a_0_148[0].f_58_4)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    if ((((struct o_101e8c00_v38 *)ebp)->f_0 & 0x10u) != 0u)
    {
        eax = ((uint32_t)t16 & 0xffffff00u) | ((struct o_101e8c00_v38 *)ebp)->f_0;
        ebx = t16;
        loc_8 = t16;
    }
    else
    {
        ebx = t16;
    E_101ee85c:;
        t17 = (uint32_t)arg_0x4 - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20)))) >> 0x1fu)))) >> 1u));
        t18 = ((struct o_101ee7b0_v309 *)esi)->f_26;
        arg_0x4 = t17;
        t19 = (uint32_t)ebx - ((uint32_t)(((int32_t)((((uint32_t)((int16_t)t18)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_24))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)t18)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_24)))) >> 0x1fu)))) >> 1u));
        eax = -((uint32_t)(((int32_t)((((uint32_t)((int16_t)t18)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_24))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)t18)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_24)))) >> 0x1fu)))) >> 1u));
        ebx = t19;
        loc_8 = t19;
    }
E_101ee88e:;
    if (((uint16_t)loc_4) != 0u)
    {
    E_101ee896:;
        t20 = (uint32_t)((int8_t)((struct o_101ee7b0_v327 *)ebp)->f_4);
        t21 = (uint32_t)((int8_t)((struct o_101ee7b0_v327 *)ebp)->f_3);
        t22 = arg_0x4;
        *out_eax = t20;
        t23 = (XI_AT(-56) menu_cnqframe_fn_101ee650((struct o_101ee650_0 *)self, t20, (struct o_101ee650_2 *)((struct o_101ee7b0_v327 *)ebp), 0u, t22, ebx, t21, (*out_ebx), (*out_edi), (*out_edx), 0u, &pnx_callee_eax, out_edx));
        eax = t23;
    }
E_101ee8b0:;
    if (((*((uint16_t *)ebp)) & 0x200u) == 0u)
    {
    E_101ee8d3:;
        t27 = (uint32_t)((int8_t)((struct o_101ee7b0_v343 *)ebp)->f_4);
        t28 = (uint32_t)((int8_t)((struct o_101ee7b0_v343 *)ebp)->f_2);
        t29 = arg_0x4;
        eax = t28;
        edx = t27;
        loc_20 = loc_c;
        loc_24 = (uintptr_t)((struct o_101ee7b0_v343 *)ebp);
        loc_28 = t27;
        loc_2c = t28;
        loc_30 = ebx;
        loc_34 = t29;
    }
    else
    {
    E_101ee8be:;
        t24 = (uint32_t)((int8_t)((struct o_101ee7b0_v343 *)ebp)->f_4);
        t25 = (uint32_t)((int8_t)((struct o_101ee7b0_v343 *)ebp)->f_2);
        t26 = arg_0x4;
        eax = t26;
        edx = t25;
        loc_20 = 0u;
        loc_24 = (uintptr_t)((struct o_101ee7b0_v343 *)ebp);
        loc_28 = t24;
        loc_2c = t25;
        loc_30 = ebx;
        loc_34 = t26;
    }
E_101ee8e9:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = (XI_AT(-56) menu_cnqframe_fn_101ee650((struct o_101ee650_0 *)self, loc_28, (struct o_101ee650_2 *)((struct o_100575a0_v1371 *)loc_24), loc_20, loc_34, loc_30, loc_2c, (*out_ebx), (*out_edi), (*out_edx), 0u, &pnx_callee_eax, out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((struct o_1004e8d0_v14844 *)ebp)->f_5 == 0u)
    {
        eax = ((uint32_t)t30 & 0xffffff00u) | ((struct o_1004e8d0_v14844 *)ebp)->f_5;
        edx = t32;
        goto L_101eeba2;
    }
    eax = ((uint32_t)t30 & 0xffffff00u) | ((struct o_1004e8d0_v14844 *)ebp)->f_5;
    ecx = t31;
    edx = t32;
E_101ee8fb:;
    if (((*((uint16_t *)ebp)) & 8u) != 0u)
    {
        goto L_101eeba2;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)ebp));
E_101ee908:;
    if (((struct o_101ee7b0_v388 *)ebp)->f_18 == 0)
    {
        edx = ((struct o_101ee7b0_v388 *)ebp)->f_18;
        goto L_101eeba2;
    }
E_101ee913:;
    if (((uint32_t)ecx & 0x800u) == 0u)
    {
        eax = (uint8_t)eax;
    }
    else
    {
        eax = (uint8_t)eax;
    E_101ee925:;
        eax = (uint32_t)(((int32_t)((uint32_t)eax - ((uint32_t)(((int32_t)eax) >> 0x1fu)))) >> 1u);
    }
E_101ee92a:;
    t33 = ((uint32_t)eax << 0x18u) + g_10382084[(int32_t)((uint32_t)((int16_t)((struct o_100224d0_v1241 *)ebp)->f_10))];
    if (((uint32_t)ecx & 0x40u) == 0u)
    {
        edx = (uint32_t)((int16_t)((struct o_100224d0_v1241 *)ebp)->f_10);
        loc_c = t33;
        goto L_101eeb2c;
    }
    loc_c = t33;
E_101ee945:;
    t34 = (uint32_t)((int16_t)((struct o_101ee7b0_v401 *)ebp)->f_e);
    t35 = ((struct o_101ee7b0_v401 *)ebp)->f_18;
    *out_eax = t35;
    t36 = XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)(self->a_0_148[0].f_0_4 + 72)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t35);
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        ecx = t36;
        edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        loc_8 = t34;
        goto L_101ee972;
    }
    ecx = t36;
    edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    loc_8 = t34;
E_101ee968:;
    if (edx == 2u)
    {
        goto L_101ee981;
    }
E_101ee96d:;
    if (edx == 3u)
    {
        goto L_101ee981;
    }
L_101ee972:;
E_101ee972:;
    if (edx != 0)
    {
        goto L_101ee981;
    }
E_101ee976:;
    eax = (uint8_t)loc_8;
L_101ee98b:;
E_101ee98b:;
    if ((uint32_t)eax > 7u)
    {
        goto L_101eeb16;
    }
E_101ee994:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101ee99b;
        case 1:
            goto L_101ee9d2;
        case 2:
            goto L_101eea0d;
        case 3:
            goto L_101eea23;
        case 4:
            goto L_101eea3c;
        case 5:
            goto L_101eea7a;
        case 6:
            goto L_101eea9b;
        case 7:
            goto L_101eeada;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101ee981:;
E_101ee981:;
    t37 = (uint8_t)((uint32_t)loc_8 >> 8u);
    eax = t37;
    goto L_101ee98b;
L_101ee99b:;
E_101ee99b:;
    t59 = (((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_20)))) >> 0x1fu));
    eax = (uint32_t)(((int32_t)((uint32_t)ecx - ((uint32_t)(((int32_t)ecx) >> 0x1fu)))) >> 1u);
    edx = (uint32_t)(((int32_t)ecx) >> 0x1fu);
    esi = (uint32_t)(((int32_t)t59) >> 1u);
L_101ee9b3:;
E_101ee9b3:;
    t60 = ((uint32_t)esi + (uint32_t)arg_0x4) - (uint32_t)eax;
    arg_0x4 = t60;
    *out_eax = self->a_0_148[0].f_0_4;
    t61 = self->a_0_148[0].f_0_4;
    t62 = XI_CALL_AT(-28, (uintptr_t)((struct o_101ee7b0_v429 *)t61)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t63 = (*out_ecx);
    ebx = ((uint32_t)ebx - (uint32_t)t62) - 1u;
L_101eeb42:;
E_101eeb42:;
    t66 = ((((((loc_c & 0xff0000u) * (loc_c >> 0x18u)) & 0x7f800000u) | ((((uint8_t)loc_c) * (loc_c >> 0x18u)) & 0x7f80u)) | (((loc_c & 0xff00u) * (loc_c >> 0x18u)) & 0x7f8000u)) >> 7u) | (loc_c & 0xff000000u);
    t67 = ((struct o_101ee7b0_v388 *)ebp)->f_18;
    t68 = arg_0x4;
    *out_eax = t67;
    *out_edx = self->a_0_148[0].f_0_4;
    t69 = self->a_0_148[0].f_0_4;
    t70 = XI_CALL_AT(-28, (uintptr_t)((struct o_101ee7b0_v429 *)t69)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 4u, (uintptr_t)t68, (uintptr_t)ebx, (uintptr_t)t67, (uintptr_t)t66);
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
L_101eeba2:;
E_101eeba2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ee9d2:;
E_101ee9d2:;
    t55 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20)))) >> 0x1fu)))) >> 1u);
    t56 = (t55 + (uint32_t)arg_0x4) - ((uint32_t)(((int32_t)((uint32_t)ecx - ((uint32_t)(((int32_t)ecx) >> 0x1fu)))) >> 1u));
    t57 = ((struct o_101ee7b0_v309 *)esi)->f_26;
    t58 = ((struct o_101ee7b0_v309 *)esi)->f_24;
    arg_0x4 = t56;
    ebx = ((uint32_t)ebx + ((((uint32_t)(((int32_t)((uint32_t)ecx - ((uint32_t)(((int32_t)ecx) >> 0x1fu)))) >> 1u)) & 0xffff0000u) | ((uint16_t)(t57 - t58)))) + 1u;
    goto L_101eeb42;
L_101eea0d:;
E_101eea0d:;
    t54 = ((uint32_t)arg_0x4 - (uint32_t)ecx) - 3u;
    arg_0x4 = t54;
    goto L_101eeb42;
L_101eea23:;
E_101eea23:;
    t53 = ((uint32_t)arg_0x4 + (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_101ee7b0_v417 *)esi)->f_22 - ((struct o_101ee7b0_v417 *)esi)->f_20)))) + 2u;
    arg_0x4 = t53;
    goto L_101eeb42;
L_101eea3c:;
E_101eea3c:;
    t48 = (((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_20)))) >> 0x1fu));
    t49 = (((uint32_t)(((int32_t)t48) >> 1u)) + (uint32_t)arg_0x4) - (((uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u)) * 3u);
    t50 = self->a_0_148[0].f_0_4;
    arg_0x4 = t49;
    *out_eax = t49;
    t51 = XI_CALL_AT(-28, (uintptr_t)((struct o_101ee7b0_v429 *)t50)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t52 = (*out_ecx);
    ebx = ((uint32_t)ebx - (uint32_t)t51) - 1u;
    goto L_101eeb42;
L_101eea7a:;
E_101eea7a:;
    t47 = (((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v417 *)esi)->f_20)))) >> 0x1fu));
    eax = (uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u);
    edx = ((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u;
    esi = (uint32_t)(((int32_t)t47) >> 1u);
    goto L_101ee9b3;
L_101eea9b:;
E_101eea9b:;
    t43 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20)))) >> 0x1fu)))) >> 1u);
    t44 = (t43 + (uint32_t)arg_0x4) - (((uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u)) * 3u);
    t45 = ((struct o_101ee7b0_v309 *)esi)->f_26;
    t46 = ((struct o_101ee7b0_v309 *)esi)->f_24;
    arg_0x4 = t44;
    ebx = ((uint32_t)ebx + (((t43 - (((uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u)) * 3u)) & 0xffff0000u) | ((uint16_t)(t45 - t46)))) + 1u;
    goto L_101eeb42;
L_101eeada:;
E_101eeada:;
    t39 = (uint32_t)(((int32_t)((((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v309 *)esi)->f_20)))) >> 0x1fu)))) >> 1u);
    t40 = (t39 + (uint32_t)arg_0x4) - ((uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u));
    t41 = ((struct o_101ee7b0_v309 *)esi)->f_26;
    t42 = ((struct o_101ee7b0_v309 *)esi)->f_24;
    arg_0x4 = t40;
    ebx = ((uint32_t)ebx + ((((uint32_t)(((int32_t)((uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 3u))) >> 2u)) & 0xffff0000u) | ((uint16_t)(t41 - t42)))) + 1u;
    goto L_101eeb42;
L_101eeb16:;
E_101eeb16:;
    t64 = ((uint32_t)arg_0x4 + (((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101ee7b0_v417 *)esi)->f_22 - ((struct o_101ee7b0_v417 *)esi)->f_20)))) + 2u;
    arg_0x4 = t64;
    goto L_101eeb42;
L_101eeb2c:;
E_101eeb2c:;
    t65 = ((struct o_101193d0_t3 *)ebp)->f_c;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)(((struct o_101193d0_t3 *)ebp)->f_a + ((uint16_t)arg_0x4))))) << 0);
    ebx = ((uint32_t)loc_8 & 0xffff0000u) | ((uint16_t)(((uint16_t)loc_8) + ((uint16_t)t65)));
    goto L_101eeb42;
    return 0u;
}

#undef free_ftol_10311c6c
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101ee7b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_cnqframe_fn_101ee7b0(((a0) == 0x101ee7c5u ? 1u : (a0) == 0x101ee7e8u ? 2u : (a0) == 0x101ee7efu ? 3u : (a0) == 0x101ee7f4u ? 4u : (a0) == 0x101ee805u ? 5u : (a0) == 0x101ee85cu ? 6u : (a0) == 0x101ee88eu ? 7u : (a0) == 0x101ee896u ? 8u : (a0) == 0x101ee8b0u ? 9u : (a0) == 0x101ee8beu ? 10u : (a0) == 0x101ee8d3u ? 11u : (a0) == 0x101ee8e9u ? 12u : (a0) == 0x101ee8fbu ? 13u : (a0) == 0x101ee908u ? 14u : (a0) == 0x101ee913u ? 15u : (a0) == 0x101ee925u ? 16u : (a0) == 0x101ee92au ? 17u : (a0) == 0x101ee945u ? 18u : (a0) == 0x101ee968u ? 19u : (a0) == 0x101ee96du ? 20u : (a0) == 0x101ee972u ? 21u : (a0) == 0x101ee976u ? 22u : (a0) == 0x101ee981u ? 23u : (a0) == 0x101ee98bu ? 24u : (a0) == 0x101ee994u ? 25u : (a0) == 0x101ee99bu ? 26u : (a0) == 0x101ee9b3u ? 27u : (a0) == 0x101ee9d2u ? 28u : (a0) == 0x101eea0du ? 29u : (a0) == 0x101eea23u ? 30u : (a0) == 0x101eea3cu ? 31u : (a0) == 0x101eea7au ? 32u : (a0) == 0x101eea9bu ? 33u : (a0) == 0x101eeadau ? 34u : (a0) == 0x101eeb16u ? 35u : (a0) == 0x101eeb2cu ? 36u : (a0) == 0x101eeb42u ? 37u : (a0) == 0x101eeba2u ? 38u : 0u), (struct o_101ee7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101ee7b0_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101ee7b0_1 *)(uintptr_t)(a10), (struct o_101ee5f0_r *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
