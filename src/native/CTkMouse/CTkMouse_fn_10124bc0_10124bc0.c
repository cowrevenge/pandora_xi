/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124bc0 */
#define XI_TYPED
#include "CTkMouse_fn_10124bc0_10124bc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "config_get_value_10193850.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkMouse_fn_10124bc0(uint32_t pnx_entry, struct o_10124bc0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10124bc0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n21819 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    float l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_n21819 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d19;
    double d25;
    double d35;
    double d39;
    double d42;
    double d43;
    double d49;
    double d50;
    double d51;
    double d55;
    double d57;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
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
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10124beb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_esi = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_24.f_0;
            goto E_10124c09;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124c40;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124c44;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124ca1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124cb8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124cc0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124cd5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124cde;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124cea;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124cf4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124d00;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            goto E_10124d08;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            goto E_10124d14;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            goto E_10124d1e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            goto E_10124d2a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            goto E_10124d32;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            goto E_10124d47;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10124d68;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10124d7b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10124d85;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10124d96;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10124da7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10124db0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124dc1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124dcc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124dd8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10124df1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124dff;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124e08;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10124e23;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10124e3a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10124e6d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10124e7f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10124e90;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10124ea2;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    t1 = self->f_4e;
    self->f_94 = 0u;
    self->f_98 = 0u;
    *(uint32_t *)&self->f_8c = 0u;
    *(uint32_t *)&self->f_90 = 0u;
    if (((uint8_t)t1) == 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        loc_24 = in_esi;
        goto L_10124ea2;
    }
E_10124beb:;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_edi;
    t2 = self->f_4;
    l_18.f_0 = t2;
    t3 = self->f_8;
    l_14.f_0 = t3;
    if (g_10456a7c == 0)
    {
        eax = 0u;
        ecx = g_10456a7c;
        edx = in_edx;
        ebp = t3;
        edi = t2;
        loc_24 = in_esi;
        loc_28 = in_ebp;
        loc_2c = in_edi;
    }
    else
    {
        loc_18 = t2;
        loc_14 = t3;
    E_10124c09:;
        l_30.f_0 = in_ebx;
        l_34.f_0 = (uintptr_t)(&l_10);
        t4 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_38.f_0 = t4;
        *out_eax = (uintptr_t)(&l_10);
        *out_ecx = g_103d3c64;
        *out_edx = t4;
        t5 = g_103d3c64;
        t6 = XI_CALL_AT(-48, (uintptr_t)g_103293e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)(&l_10));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_34.f_0 = 0x20u;
        *out_ecx = t7;
        *out_edx = t8;
        t9 = g_103293a0;
        t10 = XI_CALL_AT(-48, (uintptr_t)t9, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x20u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        l_34.f_0 = 0x21u;
        *out_edx = t12;
        t13 = XI_CALL_AT(-48, (uintptr_t)t9, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)0x21u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        l_34.f_0 = 4u;
        XI_CALL_AT(-48, (uintptr_t)t9, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)4u);
        if (g_10456a7c != 3u)
        {
            ebp = t13;
            edi = t10;
        }
        else
        {
        E_10124c40:;
            ebp = 0u;
            edi = 0u;
        }
    E_10124c44:;
        t16 = *((uint32_t *)&l_10.p_8);
        t17 = t16 - l_10.f_0;
        *(uint32_t *)&l_1c = (uint32_t)t17;
        t18 = (t16 - ((uint32_t)edi * 2u)) - l_10.f_0;
        *(uint32_t *)&l_1c = (uint32_t)t18;
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t17)) / ((double)((int32_t)t18))) * ((double)((int32_t)l_18.f_0)));
        xi_fpush(pnx_st, pnx_top, d19);
        t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t21 = *((uint32_t *)&l_10.p_c);
        t22 = t21 - (*((uint32_t *)&l_10.p_4));
        *(uint32_t *)&l_1c = (uint32_t)t22;
        t23 = (t21 - ((uint32_t)ebp * 2u)) - (*((uint32_t *)&l_10.p_4));
        *(uint32_t *)&l_1c = (uint32_t)t23;
        *out_ecx = *((uint32_t *)&l_10.p_4);
        *out_edx = (uint32_t)ebp * 2u;
        t24 = *((uint32_t *)&l_10.p_4);
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t22)) / ((double)((int32_t)t23))) * ((double)((int32_t)l_14.f_0)));
        xi_fpush(pnx_st, pnx_top, d25);
        t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
        ebp = t26;
        edi = t20;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
E_10124ca1:;
    *(uint32_t *)&l_1c = 0u;
    *(uint32_t *)&l_20 = 0u;
    if (self->f_4c == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_4c;
        goto L_10124cc0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4c;
E_10124cb8:;
    if (((uint8_t)eax) != 2u)
    {
        loc_1c = 0u;
        loc_20 = 0u;
        goto L_10124dc1;
    }
L_10124cc0:;
E_10124cc0:;
    l_30.f_0 = 0x8fu;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t29 = (config_get_value(0x8fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 != 0)
    {
        edx = t31;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_1c = 0u;
        loc_20 = 0u;
    }
    else
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    E_10124cd5:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t32 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if (((uint8_t)t32) != 0u)
        {
            eax = t32;
            ecx = t33;
            edx = t34;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
        }
        else
        {
            ecx = t33;
        E_10124cde:;
            if (((int32_t)edi) > ((int32_t)(((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2)) + 1u)))
            {
                eax = ((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2)) + 1u;
            E_10124cf4:;
                if (((int32_t)edi) < ((int32_t)(((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2)) - 1u)))
                {
                    ecx = ((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2)) - 1u;
                    loc_20 = *(uint32_t *)&l_20;
                }
                else
                {
                    ecx = ((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2)) - 1u;
                E_10124d00:;
                    *(uint32_t *)&l_20 = 0x3f800000u;
                    loc_20 = 0x3f800000u;
                }
            }
            else
            {
                eax = ((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2)) + 1u;
            E_10124cea:;
                *(uint32_t *)&l_20 = 0xbf800000u;
                loc_20 = 0xbf800000u;
            }
        E_10124d08:;
            if (((int32_t)ebp) > ((int32_t)(((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))))) + 1u)))
            {
                edx = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))))) + 1u;
            E_10124d1e:;
                if (((int32_t)ebp) < ((int32_t)(((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))))) - 1u)))
                {
                    eax = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))))) - 1u;
                    loc_1c = *(uint32_t *)&l_1c;
                }
                else
                {
                    eax = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))))) - 1u;
                E_10124d2a:;
                    *(uint32_t *)&l_1c = 0x3f800000u;
                    loc_1c = 0x3f800000u;
                }
            }
            else
            {
                edx = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))))) + 1u;
            E_10124d14:;
                *(uint32_t *)&l_1c = 0xbf800000u;
                loc_1c = 0xbf800000u;
            }
        }
    E_10124d32:;
        d35 = (double)self->f_9c;
        if ((xi_fsw(d35, (double)g_103332a4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d35, (double)g_103332a4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d35, (double)g_103332a4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10124d47:;
            *out_ecx = ecx;
            *out_edx = edx;
            t36 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            d39 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t38;
            xi_fpush(pnx_st, pnx_top, d39);
            t40 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t41 = (*out_edx);
            l_18.f_0 = (uint32_t)((uint32_t)((int16_t)t40));
            d42 = xi_fr(pnx_fcw, ((double)self->f_9c) - ((double)((int32_t)((uint32_t)((int16_t)t40)))));
            self->f_9c = (float)((float)d42);
            eax = t40;
            edx = t41;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
        }
    E_10124d68:;
        d43 = (double)self->f_9c;
        if (!(d43 < ((double)g_103332a4)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, (double)g_103332a4, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, (double)g_103332a4, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10124d7b:;
            *(uint32_t *)&self->f_9c = 0xc0c00000u;
        }
    E_10124d85:;
        if (cow_bits2f((uint32_t)loc_1c) != ((double)g_103295d8))
        {
            goto L_10124db0;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_1c), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10124d96:;
        if (cow_bits2f((uint32_t)loc_20) != ((double)g_103295d8))
        {
            goto L_10124db0;
        }
    E_10124da7:;
        self->f_a0 = (uint8_t)0u;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
L_10124dc1:;
E_10124dc1:;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
        ebp = loc_28;
        edi = loc_2c;
        goto L_10124df1;
    }
    eax = g_10663888;
    ebp = loc_28;
    edi = loc_2c;
E_10124dcc:;
    if (((struct o_10124bc0_v368 *)eax)->a_0[0].f_8_4 == 0)
    {
        edx = ((struct o_10124bc0_v368 *)eax)->a_0[0].f_8_4;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10124bc0_v368 *)eax)->a_0[0].f_8_4 != 0);
        goto L_10124df1;
    }
E_10124dd8:;
    self->f_94 = loc_20;
    self->f_98 = loc_1c;
    *out_ebx = in_ebx;
    *out_esi = loc_24;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10124db0:;
E_10124db0:;
    *(uint32_t *)&self->f_9c = 0x43200000u;
    self->f_a0 = (uint8_t)1u;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    goto L_10124dc1;
L_10124df1:;
E_10124df1:;
    *out_eax = eax;
    *out_edx = edx;
    t44 = (XI_AT(-40) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 == 0)
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        goto L_10124e3a;
    }
    eax = t44;
    ecx = t45;
    edx = t46;
E_10124dff:;
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        goto L_10124e3a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
E_10124e08:;
    l_28.f_0 = 0x8du;
    t47 = *(uint32_t *)&l_20;
    self->f_94 = t47;
    {
        pnx_callee_eax = eax;
        t48 = (config_get_value(0x8du, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if (t48 == 0)
    {
        loc_24 = l_24.f_0;
        goto L_10124ea2;
    }
E_10124e23:;
    d49 = xi_fr(pnx_fcw, ((double)self->f_8c) * ((double)g_1032a3f0));
    self->f_8c = (float)((float)d49);
    *out_ebx = in_ebx;
    *out_esi = l_24.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10124e3a:;
E_10124e3a:;
    d50 = (double)l_1c;
    self->f_90 = (float)((float)(-d50));
    d51 = (double)l_20;
    self->f_8c = (float)((float)(-d51));
    l_28.f_0 = 0x8bu;
    *(uint32_t *)&self->f_9c = 0xc0c00000u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t52 = (config_get_value(0x8bu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 == 0)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
    }
    else
    {
        eax = t52;
        ecx = t53;
        edx = t54;
    E_10124e6d:;
        d55 = xi_fr(pnx_fcw, ((double)self->f_8c) * ((double)g_1032a3f0));
        self->f_8c = (float)((float)d55);
    }
E_10124e7f:;
    l_28.f_0 = 0x8cu;
    {
        pnx_callee_eax = eax;
        t56 = (config_get_value(0x8cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if (t56 == 0)
    {
        loc_24 = l_24.f_0;
    }
    else
    {
    E_10124e90:;
        d57 = xi_fr(pnx_fcw, ((double)self->f_90) * ((double)g_1032a3f0));
        self->f_90 = (float)((float)d57);
        loc_24 = l_24.f_0;
    }
L_10124ea2:;
E_10124ea2:;
    *out_ebx = in_ebx;
    *out_esi = loc_24;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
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
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_fn_10124bc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) CTkMouse_fn_10124bc0(((a0) == 0x10124bebu ? 1u : (a0) == 0x10124c09u ? 2u : (a0) == 0x10124c40u ? 3u : (a0) == 0x10124c44u ? 4u : (a0) == 0x10124ca1u ? 5u : (a0) == 0x10124cb8u ? 6u : (a0) == 0x10124cc0u ? 7u : (a0) == 0x10124cd5u ? 8u : (a0) == 0x10124cdeu ? 9u : (a0) == 0x10124ceau ? 10u : (a0) == 0x10124cf4u ? 11u : (a0) == 0x10124d00u ? 12u : (a0) == 0x10124d08u ? 13u : (a0) == 0x10124d14u ? 14u : (a0) == 0x10124d1eu ? 15u : (a0) == 0x10124d2au ? 16u : (a0) == 0x10124d32u ? 17u : (a0) == 0x10124d47u ? 18u : (a0) == 0x10124d68u ? 19u : (a0) == 0x10124d7bu ? 20u : (a0) == 0x10124d85u ? 21u : (a0) == 0x10124d96u ? 22u : (a0) == 0x10124da7u ? 23u : (a0) == 0x10124db0u ? 24u : (a0) == 0x10124dc1u ? 25u : (a0) == 0x10124dccu ? 26u : (a0) == 0x10124dd8u ? 27u : (a0) == 0x10124df1u ? 28u : (a0) == 0x10124dffu ? 29u : (a0) == 0x10124e08u ? 30u : (a0) == 0x10124e23u ? 31u : (a0) == 0x10124e3au ? 32u : (a0) == 0x10124e6du ? 33u : (a0) == 0x10124e7fu ? 34u : (a0) == 0x10124e90u ? 35u : (a0) == 0x10124ea2u ? 36u : 0u), (struct o_10124bc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10124bc0_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
