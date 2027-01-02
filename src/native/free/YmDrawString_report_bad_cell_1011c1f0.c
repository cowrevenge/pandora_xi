/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c1f0 */
#define XI_TYPED
#include "YmDrawString_report_bad_cell_1011c1f0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

uintptr_t YmDrawString_report_bad_cell(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0u)
    {
        goto L_1011c5a0;
    }
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x1bu, (uintptr_t)1u);
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = g_1045666c;
    t4 = ((struct o_10003890_t3 *)t3)->f_0;
    t5 = g_1045666c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)t4)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0xabu, (uintptr_t)1u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (arg2 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_1011c474;
    }
    ecx = t6;
    edx = t7;
    if (arg2 == 1u)
    {
        goto L_1011c328;
    }
    if (arg2 != 2u)
    {
        goto L_1011c5b6;
    }
    if (arg3 == 0u)
    {
        goto L_1011c2ed;
    }
    if (arg3 == 1u)
    {
        goto L_1011c2bd;
    }
    if (arg3 == 2u)
    {
        if (arg4 == 0u)
        {
            ErrorReport_NoOpVarargsA();
        }
        else
        {
            if (arg4 == 1u)
            {
                ErrorReport_NoOpVarargsA();
            }
            else
            {
                if (arg4 == 2u)
                {
                    ErrorReport_NoOpVarargsA();
                }
            }
        }
    }
L_1011c5b6:;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t20;
    *out_edx = g_1045666c;
    t21 = g_1045666c;
    t22 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)0xabu, (uintptr_t)1u);
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_1011c2bd:;
    if (arg4 == 0u)
    {
        goto L_1011c52f;
    }
    if (arg4 == 1u)
    {
        goto L_1011c2e6;
    }
    if (arg4 == 2u)
    {
        ErrorReport_NoOpVarargsA();
    }
    goto L_1011c5b6;
L_1011c2e6:;
    loc_4 = 1u;
L_1011c515:;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x13u, (uintptr_t)loc_4);
    loc_4 = 6u;
    loc_8 = 0x14u;
L_1011c5a4:;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)loc_8, (uintptr_t)loc_4);
    goto L_1011c5b6;
L_1011c2ed:;
    if (arg4 == 0u)
    {
        goto L_1011c316;
    }
    if (arg4 == 1u)
    {
        goto L_1011c41d;
    }
    if (arg4 == 2u)
    {
        ErrorReport_NoOpVarargsA();
    }
    goto L_1011c5b6;
L_1011c316:;
    ErrorReport_NoOpVarargsA();
    goto L_1011c5b6;
L_1011c328:;
    if (arg3 == 0u)
    {
        goto L_1011c3f8;
    }
    if (arg3 == 1u)
    {
        goto L_1011c3af;
    }
    if (arg3 != 2u)
    {
        goto L_1011c5b6;
    }
    if (arg4 == 0u)
    {
        goto L_1011c390;
    }
    if (arg4 == 1u)
    {
        goto L_1011c371;
    }
    if (arg4 != 2u)
    {
        goto L_1011c5b6;
    }
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x13u, (uintptr_t)1u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c371:;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x13u, (uintptr_t)9u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c390:;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x13u, (uintptr_t)2u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c3af:;
    if (arg4 == 0u)
    {
        ErrorReport_NoOpVarargsA();
    }
    else
    {
        if (arg4 == 1u)
        {
            ErrorReport_NoOpVarargsA();
        }
        else
        {
            if (arg4 == 2u)
            {
                ErrorReport_NoOpVarargsA();
            }
        }
    }
    goto L_1011c5b6;
L_1011c3f8:;
    if (arg4 == 0u)
    {
        goto L_1011c455;
    }
    if (arg4 == 1u)
    {
        goto L_1011c41d;
    }
    if (arg4 == 2u)
    {
        ErrorReport_NoOpVarargsA();
    }
    goto L_1011c5b6;
L_1011c41d:;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0x13u, (uintptr_t)5u);
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x14u, (uintptr_t)2u);
    loc_4 = 3u;
    loc_8 = 0xabu;
    goto L_1011c5a4;
L_1011c455:;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x13u, (uintptr_t)6u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c474:;
    if (arg3 == 0u)
    {
        goto L_1011c564;
    }
    if (arg3 == 1u)
    {
        goto L_1011c4ee;
    }
    if (arg3 != 2u)
    {
        goto L_1011c5b6;
    }
    if (arg4 == 0u)
    {
        goto L_1011c4dc;
    }
    if (arg4 == 1u)
    {
        goto L_1011c4bd;
    }
    if (arg4 != 2u)
    {
        goto L_1011c5b6;
    }
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x13u, (uintptr_t)5u);
    loc_4 = 1u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c4bd:;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x13u, (uintptr_t)5u);
    loc_4 = 2u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c4dc:;
    ErrorReport_NoOpVarargsA();
    goto L_1011c5b6;
L_1011c4ee:;
    if (arg4 == 0u)
    {
        goto L_1011c52f;
    }
    if (arg4 == 1u)
    {
        goto L_1011c513;
    }
    if (arg4 == 2u)
    {
        ErrorReport_NoOpVarargsA();
    }
    goto L_1011c5b6;
L_1011c513:;
    loc_4 = 5u;
    goto L_1011c515;
L_1011c52f:;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x13u, (uintptr_t)2u);
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0x14u, (uintptr_t)5u);
    loc_4 = 2u;
    loc_8 = 0xabu;
    goto L_1011c5a4;
L_1011c564:;
    if (arg4 == 0u)
    {
        ErrorReport_NoOpVarargsA();
    }
    else
    {
        if (arg4 == 1u)
        {
            ErrorReport_NoOpVarargsA();
        }
        else
        {
            if (arg4 == 2u)
            {
                ErrorReport_NoOpVarargsA();
            }
        }
    }
    goto L_1011c5b6;
L_1011c5a0:;
    loc_4 = 0u;
    loc_8 = 0x1bu;
    goto L_1011c5a4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDrawString_report_bad_cell(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmDrawString_report_bad_cell((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
