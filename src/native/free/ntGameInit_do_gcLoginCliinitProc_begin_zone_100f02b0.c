/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f02b0 */
#define XI_TYPED
#include "ntGameInit_do_gcLoginCliinitProc_begin_zone_100f02b0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "gcLoginCliinitProcStart_shared_step_10103970.h"
#include "gcLoginCliinitProc_begin_zone_100f9a30.h"
#include "gcZoneEnd_100f9db0.h"

uintptr_t ntGameInit_do_gcLoginCliinitProc_begin_zone(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104df770 == 0)
    {
        goto L_100f0396;
    }
    eax = g_104df770;
    if ((uint32_t)((struct o_100e19a0_v0 *)eax)->f_11c > 9u)
    {
        ecx = ((struct o_100e19a0_v0 *)eax)->f_11c;
        goto L_100f0403;
    }
    ecx = ((struct o_100e19a0_v0 *)eax)->f_11c;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100f02d3;
        case 1:
            goto L_100f02e7;
        case 2:
            goto L_100f02fb;
        case 3:
            goto L_100f030f;
        case 4:
            goto L_100f0323;
        case 6:
            goto L_100f0337;
        case 5:
            goto L_100f0341;
        case 7:
            goto L_100f034b;
        case 8:
            goto L_100f03b0;
        case 9:
            goto L_100f03d5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f02d3:;
    ((struct o_100e19a0_v0 *)eax)->f_11c = 1u;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_1034ffb8);
L_100f0408:;
    NetCellFont_TickSecondCounters_shared_step((struct o_100f04f0_0 *)((struct o_10002f00_r *)loc_4));
    return ((struct o_100e19a0_v0 *)g_104df770)->f_11c;
L_100f02e7:;
    ((struct o_100e19a0_v0 *)eax)->f_11c = 2u;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_10357c7c);
    goto L_100f0408;
L_100f02fb:;
    ((struct o_100e19a0_v0 *)eax)->f_11c = 3u;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_103514e4);
    goto L_100f0408;
L_100f030f:;
    ((struct o_100e19a0_v0 *)eax)->f_11c = 4u;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_103514e4);
    goto L_100f0408;
L_100f0323:;
    ((struct o_100e19a0_v0 *)eax)->f_11c = 5u;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_10361d24);
    goto L_100f0408;
L_100f0337:;
    ((struct o_100e19a0_v0 *)eax)->f_11c = 7u;
L_100f0341:;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_103514e8);
    goto L_100f0408;
L_100f034b:;
    t12 = ((struct o_10103440_v5 *)g_104e0af4)->f_c;
    t13 = ((struct o_100e19a0_v0 *)eax)->f_118;
    *out_eax = t13;
    *out_edx = t12;
    t14 = gcLoginCliinitProcStart_shared_step((uint32_t)(*out_eax));
    t15 = (uint32_t)(g_104df770 + 0xb8u);
    t16 = ((struct o_100e19a0_v0 *)g_104df770)->f_b4;
    t17 = g_104df770 + 0x64u;
    t18 = g_104df770 + 0x14u;
    t19 = (void *)XI_NARROW(((uint32_t)t17 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_12_2);
    t20 = ((uint32_t)t18 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_c_2;
    t21 = ((struct o_100e19a0_v0 *)g_104df770)->f_0;
    *out_eax = t21;
    {
        l_10.f_0 = t15;
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-44) gcLoginCliinitProc_begin_zone(0u, t19, t18, t17, t16, t14, 0u, 0u, t21, t20, (uintptr_t)t19, in_df, (uint32_t)reg_ebp, reg_ebx, (uint32_t)reg_edi, (uint32_t)t20, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_edx);
    if (((uint8_t)t22) == 1u)
    {
        eax = t22;
        edx = t23;
        goto L_100f0399;
    }
L_100f0396:;
    return 0u;
L_100f0399:;
    t24 = g_104df770;
    ((struct o_100e19a0_v0 *)t24)->f_11c = 8u;
    ecx = t24;
    loc_4 = (uintptr_t)(&g_1036205c);
    goto L_100f0408;
L_100f03b0:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t5 = KmItem_fn_100fc160();
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint32_t)t5 & 8u) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        t8 = g_104df770;
        ((struct o_100e19a0_v0 *)t8)->f_11c = 9u;
        edx = t8;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    {
        *out_edx = edx;
        t9 = NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    loc_4 = (uintptr_t)(&g_10362058);
    goto L_100f0408;
L_100f03d5:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    (XI_AT(-4) gcZoneEnd((*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = g_104df770;
    ((struct o_100e19a0_v0 *)t4)->f_11c = 0u;
    NetCellFont_TickSecondCounters_shared_step((struct o_100f04f0_0 *)(&g_10362058));
    return ((struct o_100e19a0_v0 *)g_104df770)->f_11c;
L_100f0403:;
    edx = in_edx;
    loc_4 = (uintptr_t)(&g_10362054);
    goto L_100f0408;
    return 0u;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_do_gcLoginCliinitProc_begin_zone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) ntGameInit_do_gcLoginCliinitProc_begin_zone((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
