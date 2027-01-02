/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4500 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_LookAtFurniture_101d4500.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_HideOccluders_101d4310.h"

void YkMyroom_LookAtFurniture(uint32_t pnx_entry, struct o_101d4500_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_101d4500_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_1003ebf0_v275 *arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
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
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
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
    float l_18;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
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
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    double loc_1c_f;
    double loc_28_f;
    double loc_30_f;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t t1;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_101d4515;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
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
            goto E_101d453a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d453f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d4552;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d455c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d456c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d457d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_28_f = l_28.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d45d3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d4717;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d4723;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d473a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_28_f = l_28.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d4744;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_28_f = l_28.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            goto E_101d4748;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    if (arg_0x4 == 0)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4748;
    }
    ecx = (uintptr_t)arg_0x4;
E_101d4515:;
    if (((struct o_n22415 *)&self->a_4c[(int32_t)(arg_0x8 == 9u)])->a_0[((struct o_1003ebf0_v275 *)ecx)->f_2] == 0)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4748;
    }
    eax = ((struct o_1003ebf0_v275 *)ecx)->f_2 + ((arg_0x8 == 9u) * 0x51u);
    ecx = ((struct o_n22415 *)&self->a_4c[(int32_t)(arg_0x8 == 9u)])->a_0[((struct o_1003ebf0_v275 *)ecx)->f_2];
    edx = arg_0x8;
    ebx = (arg_0x8 == 9u) * 0x51u;
E_101d453a:;
    {
        pnx_callee_eax = eax;
        t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
E_101d453f:;
    if (eax == 0)
    {
        goto L_101d4723;
    }
    esi = eax;
    edi = (uintptr_t)((struct o_10001520_v99 *)g_104568fc)->f_50;
E_101d4552:;
    *out_eax = eax;
    t2 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    eax = t2;
E_101d455c:;
    *(uint32_t *)&l_20.f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
    *out_eax = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
    t3 = *(uint32_t *)&((struct o_10005a40_v6653 *)eax)->f_0;
    t4 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    eax = t4;
E_101d456c:;
    t5 = *(uint32_t *)&((struct o_10020ba0_v534 *)eax)->f_4;
    *(uint32_t *)&l_1c.f_0 = t5;
    *out_eax = t5;
    t6 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)esi)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    eax = t6;
E_101d457d:;
    t7 = *(uint32_t *)&((struct o_1000b7c0_v329 *)eax)->f_8;
    d8 = xi_fr(pnx_fcw, ((double)l_1c.f_0) - ((double)g_1032df40));
    *(uint32_t *)&l_18 = t7;
    l_1c.f_0 = (float)((float)((double)((float)d8)));
    d9 = (double)((float)(-((double)l_20.f_0)));
    l_30.f_0 = (float)((float)d9);
    d10 = (double)((float)(-cow_bits2f(t7)));
    l_28.f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (-cow_bits2f(t7)) * d10), xi_fr(pnx_fcw, ((double)g_103295d8) * ((double)g_103295d8)))), xi_fr(pnx_fcw, d9 * d9)))));
    if (d11 == ((double)g_103295d8))
    {
        x1 = d11;
        x0 = (double)g_103295d8;
        goto L_101d4744;
    }
    loc_18 = t7;
    loc_1c_f = (double)((float)d8);
    loc_30_f = d9;
    loc_28_f = d10;
    x1 = d11;
    x0 = (double)g_103295d8;
E_101d45d3:;
    t12 = *(uint32_t *)&((struct o_101d4080_v55 *)edi)->f_58;
    d13 = xi_fr(pnx_fcw, ((double)g_1032961c) / x1);
    l_8.f_0 = t12;
    d14 = (double)((float)xi_fr(pnx_fcw, d13 * x0));
    l_2c.f_0 = (float)((float)d14);
    d15 = (double)((float)xi_fr(pnx_fcw, d13 * loc_28_f));
    l_28.f_0 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, d15 * ((double)g_1032a3ac));
    d17 = xi_fr(pnx_fcw, d14 * ((double)g_1032a3ac));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * d13) * ((double)g_1032a3ac));
    l_28.f_0 = (float)((float)((double)((float)d16)));
    d19 = xi_fr(pnx_fcw, d18 + ((double)l_20.f_0));
    l_30.f_0 = (float)((float)((double)((float)d19)));
    d20 = xi_fr(pnx_fcw, ((double)l_20.f_0) - ((double)((struct o_101d4080_v55 *)edi)->f_50));
    l_20.f_0 = (float)((float)((double)((float)d20)));
    d21 = xi_fr(pnx_fcw, loc_1c_f - ((double)((struct o_101d4080_v55 *)edi)->f_54));
    l_1c.f_0 = (float)((float)((double)((float)d21)));
    t22 = *(uint32_t *)&((struct o_101d4080_v55 *)edi)->f_4c;
    l_8.f_0 = t22;
    d23 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(loc_18) - cow_bits2f(t12)));
    l_18 = (float)((float)d23);
    d24 = xi_fr(pnx_fcw, ((double)((float)d19)) - ((double)((struct o_101d4080_v55 *)edi)->f_44));
    l_30.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 + loc_1c_f) - ((double)((struct o_101d4080_v55 *)edi)->f_48));
    l_2c.f_0 = (float)((float)((double)((float)d25)));
    d26 = xi_fr(pnx_fcw, ((double)((float)d21)) * ((double)g_1032b15c));
    d27 = xi_fr(pnx_fcw, ((double)((float)d20)) * ((double)g_1032b15c));
    l_1c.f_0 = (float)((float)((double)((float)d26)));
    d28 = xi_fr(pnx_fcw, d23 * ((double)g_1032b15c));
    l_18 = (float)((float)((double)((float)d28)));
    d29 = xi_fr(pnx_fcw, ((double)((float)d24)) * ((double)g_1032b15c));
    l_30.f_0 = (float)((float)((double)((float)d29)));
    d30 = xi_fr(pnx_fcw, ((double)((float)d25)) * ((double)g_1032b15c));
    l_2c.f_0 = (float)((float)((double)((float)d30)));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d16)) + cow_bits2f(loc_18)) - cow_bits2f(t22)) * ((double)g_1032b15c));
    l_28.f_0 = (float)((float)((double)((float)d31)));
    d32 = xi_fr(pnx_fcw, d27 + ((double)((struct o_101d4080_v55 *)edi)->f_50));
    l_20.f_0 = (float)((float)((double)((float)d32)));
    d33 = xi_fr(pnx_fcw, ((double)((float)d26)) + ((double)((struct o_101d4080_v55 *)edi)->f_54));
    l_1c.f_0 = (float)((float)((double)((float)d33)));
    d34 = xi_fr(pnx_fcw, ((double)((float)d28)) + ((double)((struct o_101d4080_v55 *)edi)->f_58));
    l_18 = (float)((float)((double)((float)d34)));
    d35 = xi_fr(pnx_fcw, ((double)((float)d29)) + ((double)((struct o_101d4080_v55 *)edi)->f_44));
    l_30.f_0 = (float)((float)((double)((float)d35)));
    d36 = xi_fr(pnx_fcw, ((double)((float)d30)) + ((double)((struct o_101d4080_v55 *)edi)->f_48));
    l_2c.f_0 = (float)((float)((double)((float)d36)));
    d37 = xi_fr(pnx_fcw, ((double)((float)d31)) + ((double)((struct o_101d4080_v55 *)edi)->f_4c));
    l_44.f_0 = (uintptr_t)(&l_20);
    l_28.f_0 = (float)((float)((double)((float)d37)));
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t22;
    t38 = (XI_AT(-72) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_101d4080_v55 *)edi), (uintptr_t)(&l_20), (*out_edi), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101d4717:;
    l_44.f_0 = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        (Camera_SetPosition(edi, (uintptr_t)(&l_30), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
L_101d4723:;
E_101d4723:;
    t40 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8) + (arg_0x4->f_2) * XI_BY(4, 8));
    l_44.f_0 = t40;
    ((XI_AT(-72) YkMyroom_HideOccluders((struct o_101d4310_0 *)self, (*out_eax), (*out_edx), t40, &pnx_callee_eax, out_edx)), pnx_callee_eax);
E_101d473a:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_101d4744:;
E_101d4744:;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_101d4748:;
E_101d4748:;
    *out_ebx = loc_34;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = loc_38;
    return;
}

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
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_LookAtFurniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a10) YkMyroom_LookAtFurniture(((a0) == 0x101d4515u ? 1u : (a0) == 0x101d453au ? 2u : (a0) == 0x101d453fu ? 3u : (a0) == 0x101d4552u ? 4u : (a0) == 0x101d455cu ? 5u : (a0) == 0x101d456cu ? 6u : (a0) == 0x101d457du ? 7u : (a0) == 0x101d45d3u ? 8u : (a0) == 0x101d4717u ? 9u : (a0) == 0x101d4723u ? 10u : (a0) == 0x101d473au ? 11u : (a0) == 0x101d4744u ? 12u : (a0) == 0x101d4748u ? 13u : 0u), (struct o_101d4500_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101d4500_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1003ebf0_v275 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
