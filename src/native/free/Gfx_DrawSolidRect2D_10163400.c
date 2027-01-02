/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163400 */
#define XI_TYPED
#include "Gfx_DrawSolidRect2D_10163400.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "CTkMenuMng_fn_101604b0_101604b0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Gfx_DrawSolidRect2D(uintptr_t arg2, uintptr_t in_ecx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d11;
    double d12;
    double d5;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1003e450_2 *t2;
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
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_48.f_0 = 0u;
    l_34.f_0 = 0u;
    l_20.f_0 = 0u;
    t1 = (uint32_t)((int16_t)((struct o_1003e450_2 *)arg_0x4)->f_0);
    t2 = ((struct o_1003e450_2 *)arg_0x4);
    t3 = ((struct o_1003e450_2 *)arg_0x4)->f_4;
    arg_0x4 = t1;
    l_c.f_0 = 0u;
    t4 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)((int16_t)t3);
    l_44.f_0 = 0x3f800000u;
    l_50.f_0 = (float)((float)((double)((float)((double)((int32_t)t4)))));
    d5 = (double)((float)((double)((int32_t)((uint32_t)arg_0x4))));
    l_3c.f_0 = (float)((float)d5);
    l_28.f_0 = (float)((float)((double)((float)((double)((int32_t)t4)))));
    t6 = (uint32_t)((int16_t)t2->f_2);
    t7 = t2->f_6;
    t8 = (uint32_t)arg_0x4;
    arg_0x4 = t6;
    l_14.f_0 = (float)((float)((double)((float)((double)((int32_t)t8)))));
    t9 = g_1045666c;
    t10 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)((int16_t)t7);
    l_30.f_0 = 0x3f800000u;
    l_1c.f_0 = 0x3f800000u;
    l_4c.f_0 = (float)((float)((double)((float)((double)((int32_t)t10)))));
    l_38.f_0 = (float)((float)((double)((float)((double)((int32_t)t10)))));
    l_8.f_0 = 0x3f800000u;
    l_40.f_0 = arg2;
    l_2c.f_0 = arg2;
    l_18.f_0 = arg2;
    d11 = (double)((float)((double)((int32_t)((uint32_t)arg_0x4))));
    l_24.f_0 = (float)((float)d11);
    d12 = (double)((float)((double)((int32_t)((uint32_t)arg_0x4))));
    l_10.f_0 = (float)((float)d12);
    l_4.f_0 = arg2;
    *out_edx = (uint32_t)((int16_t)t7);
    {
        *(uint32_t *)&l_50.f_0 = (uint32_t)cow_f2bits((double)((float)((double)((int32_t)t4))));
        *(uint32_t *)&l_4c.f_0 = (uint32_t)cow_f2bits((double)((float)((double)((int32_t)t10))));
        l_48.f_0 = 0u;
        l_44.f_0 = 0x3f800000u;
        l_40.f_0 = arg2;
        *(uint32_t *)&l_3c.f_0 = (uint32_t)cow_f2bits(d5);
        *(uint32_t *)&l_38.f_0 = (uint32_t)cow_f2bits((double)((float)((double)((int32_t)t10))));
        l_34.f_0 = 0u;
        l_30.f_0 = 0x3f800000u;
        l_2c.f_0 = arg2;
        *(uint32_t *)&l_28.f_0 = (uint32_t)cow_f2bits((double)((float)((double)((int32_t)t4))));
        *(uint32_t *)&l_24.f_0 = (uint32_t)cow_f2bits(d11);
        l_20.f_0 = 0u;
        l_1c.f_0 = 0x3f800000u;
        l_18.f_0 = arg2;
        *(uint32_t *)&l_14.f_0 = (uint32_t)cow_f2bits((double)((float)((double)((int32_t)t8))));
        *(uint32_t *)&l_10.f_0 = (uint32_t)cow_f2bits(d12);
        l_c.f_0 = 0u;
        l_8.f_0 = 0x3f800000u;
        l_4.f_0 = arg2;
        ((XI_AT(-84) CDx_SetDefaultRenderState(t9, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    l_54.f_0 = 0u;
    l_58.f_0 = 7u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_5c.f_0 = t14;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)7u, (uintptr_t)0u);
    l_54.f_0 = 0u;
    l_58.f_0 = 0x1cu;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_5c.f_0 = t15;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_54.f_0 = 0u;
    l_58.f_0 = 0x89u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_5c.f_0 = t16;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x89u, (uintptr_t)0u);
    l_54.f_0 = 0u;
    l_58.f_0 = 0x1bu;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_5c.f_0 = t17;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x1bu, (uintptr_t)0u);
    l_54.f_0 = 2u;
    l_58.f_0 = 0x10u;
    l_5c.f_0 = 0u;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t18;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    l_54.f_0 = 2u;
    l_58.f_0 = 0x11u;
    l_5c.f_0 = 0u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t19;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    l_54.f_0 = 2u;
    l_58.f_0 = 1u;
    l_5c.f_0 = 0u;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t20;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    l_54.f_0 = 0u;
    l_58.f_0 = 2u;
    l_5c.f_0 = 0u;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t21;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    l_54.f_0 = 2u;
    l_58.f_0 = 4u;
    l_5c.f_0 = 0u;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t22;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    l_54.f_0 = 0u;
    l_58.f_0 = 5u;
    l_5c.f_0 = 0u;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t23;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    l_54.f_0 = 1u;
    l_58.f_0 = 1u;
    l_5c.f_0 = 1u;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t24;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_54.f_0 = 1u;
    l_58.f_0 = 4u;
    l_5c.f_0 = 1u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_60.f_0 = t25;
    XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    l_54.f_0 = 0x44u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_58.f_0 = t26;
    *out_eax = t26;
    t27 = XI_CALL_AT(-80, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t26, (uintptr_t)0x44u);
    l_54.f_0 = 0x14u;
    l_58.f_0 = (uintptr_t)(&l_50);
    l_5c.f_0 = 2u;
    l_60.f_0 = 5u;
    *out_edx = (uintptr_t)(&l_50);
    t28 = (XI_AT(-100) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x14u, 5u, 2u, (uintptr_t)(&l_50), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = ((XI_AT(-84) CDx_SetDefaultRenderState(g_1045666c, t28, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t31 = (*out_edx);
    CTkMenuMng_fn_101604b0(out_ecx, out_edx);
    return;
}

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
#define Gfx_DrawSolidRect2D(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) Gfx_DrawSolidRect2D((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
