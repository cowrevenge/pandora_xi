/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c77b0 */
#define XI_TYPED
#include "album_do_Draw_iifUi_101c77b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmIcon_Draw_iifUi_101c7980.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t album_do_Draw_iifUi(uint32_t pnx_entry, struct o_101c77b0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101c77b0_1 *machine_ebp, uintptr_t *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t **)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6653 l_4c;
    float l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10005a40_v6653 l_40;
    uintptr_t *l_3c;
    struct o_10005a40_v6653 l_38;
    uint32_t l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6653 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    uintptr_t *l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d17;
    double d18;
    double d24;
    double d27;
    double d30;
    double d38;
    double d42;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_28;
    double loc_2c_f;
    uintptr_t loc_30;
    uint32_t loc_34;
    double loc_38_f;
    uintptr_t loc_3c;
    double loc_40_f;
    double loc_44_f;
    uint32_t loc_48;
    double loc_4c_f;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t19;
    uintptr_t *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t *t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t *t41;
    uintptr_t t43;
    uint32_t t44;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_101c77cf;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_2c_f = l_2c.f_0;
            loc_18 = (uintptr_t)l_18;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_101c781a;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_38_f = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28 = l_28;
            loc_18 = (uintptr_t)l_18;
            goto E_101c7822;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = *(uint32_t *)&l_48;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_38_f = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28 = l_28;
            loc_18 = (uintptr_t)l_18;
            goto E_101c7832;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_101c7845;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_101c7858;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_101c786f;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c_f = l_4c.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_34 = l_34;
            loc_1c = l_1c.f_0;
            goto E_101c787b;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c7894;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c78b0;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c78d6;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101c78f5;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c_f = l_4c.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_34 = l_34;
            goto E_101c791d;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = *(uint32_t *)&l_48;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_38_f = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28 = l_28;
            loc_18 = (uintptr_t)l_18;
            goto E_101c7925;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_38_f = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28 = l_28;
            loc_18 = (uintptr_t)l_18;
            goto E_101c7951;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_3c = (uintptr_t)l_3c;
            loc_38_f = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28 = l_28;
            loc_18 = (uintptr_t)l_18;
            goto E_101c7955;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            goto E_101c795e;
        default:
            break;
    }
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    t1 = (arg1 * arg2) * 4u;
    l_60.f_0 = t1;
    *out_eax = t1;
    {
        l_5c.f_0 = in_edi;
        l_58.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = ((uintptr_t *)(XI_AT(-100) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
E_101c77cf:;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_4)) / ((double)((int32_t)arg1)));
    l_18 = ((uintptr_t *)eax);
    *(uint32_t *)&l_48 = 0u;
    l_38.f_0 = (float)((float)((double)((float)d5)));
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_8)) / ((double)((int32_t)arg2)));
    l_2c.f_0 = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, ((double)((float)d5)) * ((double)g_10329a08));
    l_40.f_0 = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, ((double)((float)d6)) * ((double)g_10329a08));
    l_44.f_0 = (float)((float)((double)((float)d8)));
    if (((int32_t)arg2) <= 0)
    {
        ebx = (uintptr_t)((uintptr_t *)eax);
        loc_50 = in_ebx;
        loc_54 = in_ebp;
        loc_58 = in_esi;
        loc_5c = in_edi;
    }
    else
    {
        ebx = (uintptr_t)((uintptr_t *)eax);
        loc_18 = (uintptr_t)((uintptr_t *)eax);
        loc_38_f = (double)((float)d5);
        loc_2c_f = (double)((float)d6);
        loc_40_f = (double)((float)d7);
        loc_44_f = (double)((float)d8);
    E_101c781a:;
        l_30.f_0 = ebx;
        l_28 = arg2;
        loc_50 = in_ebx;
        loc_54 = in_ebp;
        loc_58 = in_esi;
        loc_5c = in_edi;
        loc_30 = ebx;
        loc_28 = arg2;
    L_101c7822:;
    E_101c7822:;
        *(uint32_t *)&l_4c.f_0 = 0u;
        if (((int32_t)arg1) <= 0)
        {
            loc_48 = *(uint32_t *)&l_48;
        }
        else
        {
            loc_48 = *(uint32_t *)&l_48;
        E_101c7832:;
            *out_ecx = ecx;
            *out_edx = edx;
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_48) + loc_44_f) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d9);
            t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t11 = (*out_ecx);
            t12 = (uint32_t)(*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        E_101c7845:;
            d13 = xi_fr(pnx_fcw, ((double)l_48) + ((double)g_10329a08));
            l_20.f_0 = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, d13);
            t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t15 = (*out_ecx);
            t16 = (uint32_t)(*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
        E_101c7858:;
            d17 = xi_fr(pnx_fcw, ((double)l_48) - ((double)l_44.f_0));
            l_24.f_0 = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            d18 = xi_fr(pnx_fcw, d17 + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d18);
            t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t20 = (*out_ecx);
            t21 = (uint32_t)(*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        E_101c786f:;
            l_1c.f_0 = eax;
            l_3c = ((uintptr_t *)ebx);
            l_34 = arg1;
            loc_1c = eax;
            loc_3c = (uintptr_t)((uintptr_t *)ebx);
            loc_34 = arg1;
            loc_4c_f = (double)l_4c.f_0;
        L_101c787b:;
        E_101c787b:;
            *out_edx = edx;
            t22 = l_24.f_0;
            t23 = self->f_4;
            d24 = xi_fr(pnx_fcw, loc_4c_f + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d24);
            t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t26 = (uint32_t)(*out_edx);
            eax = t25;
            edx = t26;
            esi = (uint32_t)t22 * t23;
            edi = t23;
        E_101c7894:;
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_4c.f_0) + ((double)l_40.f_0)) + ((double)g_10329a08));
            l_14.f_0 = (uint32_t)((uint32_t)eax + esi);
            *out_ecx = (uint32_t)eax + esi;
            xi_fpush(pnx_st, pnx_top, d27);
            t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t29 = (uint32_t)(*out_ecx);
            ecx = t29;
            ebx = eax;
            eax = t28;
        E_101c78b0:;
            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_4c.f_0) - ((double)l_40.f_0)) + ((double)g_10329a08));
            l_10.f_0 = (uint32_t)((uint32_t)eax + esi);
            t31 = (uint32_t)ebx + ((uint32_t)l_20.f_0 * edi);
            l_8.f_0 = t31;
            *out_edx = t31;
            xi_fpush(pnx_st, pnx_top, d30);
            t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t33 = (uint32_t)(*out_edx);
            eax = t32;
            edx = t33;
        E_101c78d6:;
            l_c.f_0 = (uint32_t)((uint32_t)eax + esi);
            l_60.f_0 = (uintptr_t)(&l_14);
            t34 = (uint32_t)ebx + ((uint32_t)l_1c.f_0 * edi);
            l_4.f_0 = t34;
            *out_eax = t34;
            *out_edx = edx;
            t35 = YmIcon_Draw_iifUi((struct o_101c7980_0 *)self, (uintptr_t)(&l_14), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t36 = (uint32_t)(*out_edx);
            eax = t35;
            edx = t36;
        E_101c78f5:;
            t37 = l_3c;
            d38 = xi_fr(pnx_fcw, ((double)l_4c.f_0) + ((double)l_38.f_0));
            *t37 = eax;
            l_3c = t37 + (1);
            t39 = l_34 - 1u;
            t40 = l_34;
            l_34 = t39;
            l_4c.f_0 = (float)((float)((double)((float)d38)));
            if (t40 != 1u)
            {
                eax = t39;
                ecx = (uintptr_t)(t37 + (1));
                loc_1c = l_1c.f_0;
                loc_3c = (uintptr_t)(t37 + (1));
                loc_34 = t39;
                loc_4c_f = (double)((float)d38);
                goto L_101c787b;
            }
            ecx = (uintptr_t)(t37 + (1));
        E_101c791d:;
            loc_50 = l_50.f_0;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_48 = *(uint32_t *)&l_48;
            loc_38_f = (double)l_38.f_0;
            loc_2c_f = (double)l_2c.f_0;
            loc_40_f = (double)l_40.f_0;
            loc_44_f = (double)l_44.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
        }
    E_101c7925:;
        t41 = (uintptr_t *)XI_NARROW((arg1 * 4u) + (uint32_t)loc_30);
        l_30.f_0 = (uintptr_t)t41;
        l_28 = (uint32_t)(loc_28 - 1u);
        d42 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(loc_48) + loc_2c_f));
        l_48 = (float)((float)d42);
        if (loc_28 != 1u)
        {
            eax = loc_28 - 1u;
            ebx = (uintptr_t)t41;
            loc_30 = (uintptr_t)t41;
            loc_28 = loc_28 - 1u;
            goto L_101c7822;
        }
        eax = loc_28 - 1u;
    E_101c7951:;
        ebx = (uintptr_t)((uintptr_t *)loc_18);
    }
E_101c7955:;
    t43 = (uintptr_t)self->f_c;
    l_60.f_0 = t43;
    (XI_AT(-100) operator_delete(t43, &pnx_callee_eax, out_ecx));
    t44 = (uint32_t)(*out_edx);
    edx = t44;
E_101c795e:;
    self->f_8 = arg2;
    self->f_4 = arg1;
    self->f_c = (struct o_101c7980_v11 *)((uintptr_t *)ebx);
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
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
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_do_Draw_iifUi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) album_do_Draw_iifUi(((a0) == 0x101c77cfu ? 1u : (a0) == 0x101c781au ? 2u : (a0) == 0x101c7822u ? 3u : (a0) == 0x101c7832u ? 4u : (a0) == 0x101c7845u ? 5u : (a0) == 0x101c7858u ? 6u : (a0) == 0x101c786fu ? 7u : (a0) == 0x101c787bu ? 8u : (a0) == 0x101c7894u ? 9u : (a0) == 0x101c78b0u ? 10u : (a0) == 0x101c78d6u ? 11u : (a0) == 0x101c78f5u ? 12u : (a0) == 0x101c791du ? 13u : (a0) == 0x101c7925u ? 14u : (a0) == 0x101c7951u ? 15u : (a0) == 0x101c7955u ? 16u : (a0) == 0x101c795eu ? 17u : 0u), (struct o_101c77b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_101c77b0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
