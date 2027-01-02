/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100295a0 */
#define XI_TYPED
#include "Mem_DrawHeapUsageBar_100295a0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MemBlock_GetSize_10028b90.h"
#include "fn_10026e90_10026e90.h"

void Mem_DrawHeapUsageBar(uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, uint32_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    double d21;
    double d27;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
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
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_40.f_0 = 0x80000000u;
    l_2c.f_0 = 0x80000000u;
    l_18.f_0 = 0x80000000u;
    l_4.f_0 = 0x80000000u;
    l_5c.f_0 = in_esi;
    t1 = arg_0x10;
    l_4c.f_0 = t1;
    l_38.f_0 = t1;
    t2 = (uint32_t)arg_0x14;
    l_10.f_0 = t2;
    l_50.f_0 = 0u;
    l_48.f_0 = 0u;
    l_44.f_0 = 0x3f800000u;
    *(uint32_t *)&l_3c.f_0 = 0u;
    l_34.f_0 = 0u;
    l_30.f_0 = 0x3f800000u;
    l_28.f_0 = 0u;
    l_20.f_0 = 0u;
    l_1c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_14.f_0 = 0u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0x3f800000u;
    l_24.f_0 = t2;
    t3 = arg_0x8 - (uint32_t)arg1;
    l_58.f_0 = t3;
    l_54.f_0 = 0u;
    l_60.f_0 = 2u;
    l_64.f_0 = 1u;
    l_68.f_0 = 0u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t4;
    t5 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    t6 = g_1045666c;
    arg_0x14 = xi_as_u32((float)((float)((double)((int64_t)cow_i64(t3, 0u)))));
    arg_0x10 = 0u;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)t5)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    l_60.f_0 = 0u;
    l_64.f_0 = 2u;
    l_68.f_0 = 0u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t7;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    l_60.f_0 = 2u;
    l_64.f_0 = 4u;
    l_68.f_0 = 0u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t8;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    l_60.f_0 = 0u;
    l_64.f_0 = 5u;
    l_68.f_0 = 0u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t9;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    l_60.f_0 = 1u;
    l_64.f_0 = 1u;
    l_68.f_0 = 1u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t10;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_60.f_0 = 1u;
    l_64.f_0 = 4u;
    l_68.f_0 = 1u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_6c.f_0 = t11;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    l_60.f_0 = 1u;
    l_64.f_0 = 0x1bu;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t12;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x1bu, (uintptr_t)1u);
    l_60.f_0 = 5u;
    l_64.f_0 = 0x13u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t13;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x13u, (uintptr_t)5u);
    l_60.f_0 = 6u;
    l_64.f_0 = 0x14u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t14;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x14u, (uintptr_t)6u);
    l_60.f_0 = 0u;
    l_64.f_0 = 0xeu;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t15;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0xeu, (uintptr_t)0u);
    l_60.f_0 = 0u;
    l_64.f_0 = 7u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t16;
    *out_edx = g_1045666c;
    t17 = ((struct o_10003890_t3 *)t16)->f_0;
    t18 = g_1045666c;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)t17)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)7u, (uintptr_t)0u);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    if (arg1 == 0)
    {
        edx = t20;
        ebx = in_ebx;
        edi = in_edi;
        loc_5c = in_esi;
    }
    else
    {
        ecx = t19;
        l_60.f_0 = in_ebx;
        l_64.f_0 = in_edi;
        d21 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x14)));
        arg_0x8 = xi_as_u32((float)((float)d21));
        esi = arg1;
        loc_5c = in_esi;
        loc_60 = in_ebx;
        loc_64 = in_edi;
    L_1002977e:;
        l_68.f_0 = (uintptr_t)(&l_3c);
        l_6c.f_0 = (uintptr_t)(&l_50);
        *out_eax = (uintptr_t)(&l_50);
        t22 = fn_10026e90((struct o_10026e90_0 *)(&l_50), (struct o_10026e90_1 *)(&l_3c), out_edx);
        l_70.f_0 = (uintptr_t)(&l_14);
        l_74.f_0 = (uintptr_t)(&l_28);
        *out_edx = (uintptr_t)(&l_28);
        fn_10026e90((struct o_10026e90_0 *)(&l_28), (struct o_10026e90_1 *)(&l_14), out_edx);
        t23 = (*out_edx);
        if (((struct o_100295a0_v72 *)esi)->f_4 != 1u)
        {
            eax = ((struct o_100295a0_v72 *)esi)->f_4;
            edx = t23;
            l_40.f_0 = 0x40000080u;
            l_2c.f_0 = 0x40000080u;
            l_18.f_0 = 0x40000080u;
            l_4.f_0 = 0x40000080u;
        }
        else
        {
            eax = ((struct o_100295a0_v72 *)esi)->f_4;
            edx = t23;
            l_40.f_0 = 0x40800000u;
            l_2c.f_0 = 0x40800000u;
            l_18.f_0 = 0x40800000u;
            l_4.f_0 = 0x40800000u;
        }
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t24 = (MemBlock_GetSize((struct o_100030c0_v5 *)((struct o_100295a0_v72 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t25 = (*out_edx);
        arg_0x14 = t24;
        l_68.f_0 = 0x44u;
        t26 = g_1045666c;
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x14)) * ((double)xi_as_f32(arg_0x8))) * ((double)g_1032a698)) + ((double)xi_as_f32(arg_0x10)));
        arg_0x10 = xi_as_u32((float)((float)d27));
        l_14.f_0 = (float)((float)((double)((float)d27)));
        l_3c.f_0 = (float)((float)((double)((float)d27)));
        t28 = ((struct o_10002040_t3 *)t26)->f_c;
        l_6c.f_0 = t28;
        *out_eax = t28;
        t29 = XI_CALL_AT(-100, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t28, (uintptr_t)0x44u);
        l_68.f_0 = 0x14u;
        l_6c.f_0 = (uintptr_t)(&l_50);
        l_70.f_0 = 2u;
        l_74.f_0 = 5u;
        *out_ebx = 0x40800000u;
        *out_edx = (uintptr_t)(&l_50);
        t30 = g_1045666c;
        (XI_AT(-120) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)t30, 0x14u, 5u, 2u, (uintptr_t)(&l_50), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t31 = (uint32_t)(*out_ecx);
        t32 = (*out_edx);
        if (((struct o_100295a0_v72 *)esi)->f_8 != 0)
        {
            ecx = t31;
            esi = (uintptr_t)((struct o_100295a0_v72 *)esi)->f_8;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
            goto L_1002977e;
        }
        edx = t32;
        ebx = l_60.f_0;
        edi = l_64.f_0;
        loc_5c = l_5c.f_0;
    }
    l_60.f_0 = 0u;
    l_64.f_0 = 0x1bu;
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t33;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)0x1bu, (uintptr_t)0u);
    l_60.f_0 = 1u;
    l_64.f_0 = 0xeu;
    t34 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t34;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t34)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t34)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t34, (uintptr_t)0xeu, (uintptr_t)1u);
    l_60.f_0 = 1u;
    l_64.f_0 = 7u;
    t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_68.f_0 = t35;
    XI_CALL_AT(-92, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t35)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t35)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)7u, (uintptr_t)1u);
    *out_ebx = ebx;
    *out_esi = l_5c.f_0;
    *out_edi = edi;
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
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_DrawHeapUsageBar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a4) Mem_DrawHeapUsageBar((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
