/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4760 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_YkMyroom_move_selected_furniture_101d4760.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_HideOccluders_101d4310.h"

void YkMyroom_YkMyroom_move_selected_furniture(uint32_t pnx_entry, struct o_101d4760_1 *self, struct o_1003ebf0_v275 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, struct o_101d4760_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_18_f;
    double loc_20_f;
    double loc_2c_f;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t t1;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_101d4775;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_101d479a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d479f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d47b2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d47ba;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d47c4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d47d4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d47e5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d47fd;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d4801;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d4825;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d4880;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d49da;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d49e6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d49fd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d4a07;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c_f = l_2c.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_101d4a0b;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    if (arg1 == 0)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4a0b;
    }
E_101d4775:;
    if (((struct o_n22415 *)&self->a_4c[(int32_t)(arg_0x8 == 9u)])->a_0[arg1->f_2] == 0)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4a0b;
    }
    eax = arg1->f_2 + ((arg_0x8 == 9u) * 0x51u);
    ecx = ((struct o_n22415 *)&self->a_4c[(int32_t)(arg_0x8 == 9u)])->a_0[arg1->f_2];
    edx = arg_0x8;
    edi = (arg_0x8 == 9u) * 0x51u;
E_101d479a:;
    {
        pnx_callee_eax = eax;
        t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
E_101d479f:;
    if (eax == 0)
    {
        goto L_101d49e6;
    }
    ebp = (uintptr_t)((struct o_10001520_v99 *)g_104568fc)->f_50;
    esi = eax;
E_101d47b2:;
    if (ebp == 0)
    {
        goto L_101d49e6;
    }
E_101d47ba:;
    *out_eax = eax;
    t2 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    eax = t2;
E_101d47c4:;
    *(uint32_t *)&l_30.f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
    *out_eax = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
    t3 = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
    t4 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    eax = t4;
E_101d47d4:;
    t5 = *(uint32_t *)&((struct o_10020ba0_v534 *)eax)->f_4;
    *(uint32_t *)&l_2c.f_0 = t5;
    *out_eax = t5;
    t6 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    eax = t6;
E_101d47e5:;
    t7 = *(uint32_t *)&((struct o_10036c70_v370 *)eax)->f_8;
    *(uint32_t *)&l_28.f_0 = t7;
    l_44.f_0 = (uintptr_t)(&l_10);
    l_48.f_0 = 0xcu;
    *out_eax = (uintptr_t)(&l_10);
    t8 = XI_CALL_AT(-64, (uintptr_t)(*((struct o_100c63d0_v4843 **)esi))->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c63d0_v4843 **)esi), (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)(&l_10));
    eax = t8;
E_101d47fd:;
    if (((uint8_t)eax) != 0u)
    {
    E_101d4801:;
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.f_4)->f_0) - ((double)l_2c.f_0)) * ((double)g_10329a08)) + ((double)l_2c.f_0));
        *(float *)((unsigned char *)self + XI_BY(0x2d4, 0x568) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8) + (arg1->f_2) * XI_BY(4, 8)) = (float)((float)d9);
    }
E_101d4825:;
    d10 = (double)((float)((double)(*(float *)((unsigned char *)self + XI_BY(0x2d4, 0x568) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8) + (arg1->f_2) * XI_BY(4, 8)))));
    l_2c.f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x2d4, 0x568) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8) + (arg1->f_2) * XI_BY(4, 8)))) - ((double)g_1032b15c));
    d12 = (double)((float)(-((double)l_30.f_0)));
    l_20.f_0 = (float)((float)d12);
    d13 = (double)((float)(-((double)l_28.f_0)));
    l_18.f_0 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, d11 - d10);
    d15 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-((double)l_28.f_0)) * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d12 * d12))));
    if (d15 == ((double)g_103295d8))
    {
        x1 = d15;
        x0 = d14;
        goto L_101d4a07;
    }
    loc_2c_f = d10;
    loc_20_f = d12;
    loc_18_f = d13;
    x1 = d15;
    x0 = d14;
E_101d4880:;
    t16 = *(uint32_t *)&((struct o_101d4760_v172 *)ebp)->f_58;
    d17 = xi_fr(pnx_fcw, ((double)g_1032961c) / x1);
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = t16;
    t18 = *(uint32_t *)&((struct o_101d4760_v172 *)ebp)->f_44;
    l_10.f_0 = t18;
    t19 = *(uint32_t *)&((struct o_101d4760_v172 *)ebp)->f_48;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.f_4)->f_0 = t19;
    d20 = (double)((float)xi_fr(pnx_fcw, d17 * x0));
    l_1c.f_0 = (float)((float)d20);
    d21 = (double)((float)xi_fr(pnx_fcw, d17 * loc_18_f));
    l_18.f_0 = (float)((float)d21);
    t22 = *(uint32_t *)&((struct o_101d4760_v172 *)ebp)->f_4c;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_2c_f + ((double)g_1032b15c)) * ((double)g_103384c4));
    arg_0x8 = xi_as_u32((float)((float)d23));
    d24 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * d21);
    d25 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * d20);
    l_18.f_0 = (float)((float)((double)((float)d24)));
    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * xi_fr(pnx_fcw, loc_20_f * d17)) + ((double)l_30.f_0));
    l_20.f_0 = (float)((float)((double)((float)d26)));
    d27 = xi_fr(pnx_fcw, ((double)l_30.f_0) - ((double)((struct o_101d4760_v172 *)ebp)->f_50));
    d28 = xi_fr(pnx_fcw, ((double)((float)d24)) + ((double)l_28.f_0));
    l_30.f_0 = (float)((float)((double)((float)d27)));
    d29 = xi_fr(pnx_fcw, loc_2c_f - ((double)((struct o_101d4760_v172 *)ebp)->f_54));
    l_2c.f_0 = (float)((float)((double)((float)d29)));
    d30 = xi_fr(pnx_fcw, ((double)l_28.f_0) - cow_bits2f(t16));
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = t22;
    l_28.f_0 = (float)((float)((double)((float)d30)));
    d31 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d26)) - cow_bits2f(t18)));
    l_20.f_0 = (float)((float)d31);
    d32 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 + loc_2c_f) - cow_bits2f(t19)));
    l_1c.f_0 = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, ((double)((float)d29)) * ((double)g_1032b15c));
    d34 = xi_fr(pnx_fcw, ((double)((float)d27)) * ((double)g_1032b15c));
    l_2c.f_0 = (float)((float)((double)((float)d33)));
    d35 = xi_fr(pnx_fcw, ((double)((float)d30)) * ((double)g_1032b15c));
    l_28.f_0 = (float)((float)((double)((float)d35)));
    d36 = xi_fr(pnx_fcw, d31 * ((double)g_1032b15c));
    l_20.f_0 = (float)((float)((double)((float)d36)));
    d37 = xi_fr(pnx_fcw, d32 * ((double)g_1032b15c));
    l_1c.f_0 = (float)((float)((double)((float)d37)));
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d28 - cow_bits2f(t22)) * ((double)g_1032b15c));
    l_18.f_0 = (float)((float)((double)((float)d38)));
    d39 = xi_fr(pnx_fcw, d34 + ((double)((struct o_101d4760_v172 *)ebp)->f_50));
    l_30.f_0 = (float)((float)((double)((float)d39)));
    d40 = xi_fr(pnx_fcw, ((double)((float)d33)) + ((double)((struct o_101d4760_v172 *)ebp)->f_54));
    l_2c.f_0 = (float)((float)((double)((float)d40)));
    d41 = xi_fr(pnx_fcw, ((double)((float)d35)) + ((double)((struct o_101d4760_v172 *)ebp)->f_58));
    l_28.f_0 = (float)((float)((double)((float)d41)));
    d42 = xi_fr(pnx_fcw, ((double)((float)d36)) + ((double)((struct o_101d4760_v172 *)ebp)->f_44));
    l_44.f_0 = (uintptr_t)(&l_30);
    l_20.f_0 = (float)((float)((double)((float)d42)));
    d43 = xi_fr(pnx_fcw, ((double)((float)d37)) + ((double)((struct o_101d4760_v172 *)ebp)->f_48));
    l_1c.f_0 = (float)((float)((double)((float)d43)));
    d44 = xi_fr(pnx_fcw, ((double)((float)d38)) + ((double)((struct o_101d4760_v172 *)ebp)->f_4c));
    l_18.f_0 = (float)((float)((double)((float)d44)));
    *out_eax = (uintptr_t)(&l_30);
    *out_edx = t22;
    t45 = (XI_AT(-72) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_101d4760_v172 *)ebp), (uintptr_t)(&l_30), (*out_edi), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_101d49da:;
    l_44.f_0 = (uintptr_t)(&l_20);
    {
        pnx_callee_eax = (*out_eax);
        (Camera_SetPosition(ebp, (uintptr_t)(&l_20), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
L_101d49e6:;
E_101d49e6:;
    t47 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8) + (arg1->f_2) * XI_BY(4, 8));
    l_44.f_0 = t47;
    ((XI_AT(-72) YkMyroom_HideOccluders((struct o_101d4310_0 *)self, (*out_eax), (*out_edx), t47, &pnx_callee_eax, out_edx)), pnx_callee_eax);
E_101d49fd:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_101d4a07:;
E_101d4a07:;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_101d4a0b:;
E_101d4a0b:;
    *out_ebx = loc_34;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = loc_38;
    return;
}

#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_move_selected_furniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) YkMyroom_YkMyroom_move_selected_furniture(((a0) == 0x101d4775u ? 1u : (a0) == 0x101d479au ? 2u : (a0) == 0x101d479fu ? 3u : (a0) == 0x101d47b2u ? 4u : (a0) == 0x101d47bau ? 5u : (a0) == 0x101d47c4u ? 6u : (a0) == 0x101d47d4u ? 7u : (a0) == 0x101d47e5u ? 8u : (a0) == 0x101d47fdu ? 9u : (a0) == 0x101d4801u ? 10u : (a0) == 0x101d4825u ? 11u : (a0) == 0x101d4880u ? 12u : (a0) == 0x101d49dau ? 13u : (a0) == 0x101d49e6u ? 14u : (a0) == 0x101d49fdu ? 15u : (a0) == 0x101d4a07u ? 16u : (a0) == 0x101d4a0bu ? 17u : 0u), (struct o_101d4760_1 *)(uintptr_t)(a1), (struct o_1003ebf0_v275 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101d4760_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
