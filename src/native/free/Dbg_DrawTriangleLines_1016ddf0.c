/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016ddf0 */
#define XI_TYPED
#include "Dbg_DrawTriangleLines_1016ddf0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t Dbg_DrawTriangleLines(struct o_1016ddf0_0 *arg1, struct o_1016ddf0_0 *arg2, struct o_1016ddf0_2 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10174ec0_v158 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d19;
    double d20;
    double d7;
    double d8;
    double d9;
    uintptr_t t1;
    uintptr_t t15;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_44.f_0 = 0u;
    l_48.f_0 = 0x1cu;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t1;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_44.f_0 = 0u;
    l_48.f_0 = 0x89u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t2;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x89u, (uintptr_t)0u);
    l_44.f_0 = 0u;
    l_48.f_0 = 0x1bu;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t3;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0x1bu, (uintptr_t)0u);
    l_44.f_0 = 0u;
    l_48.f_0 = 0u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t4;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)0u);
    l_44.f_0 = 0x42u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_48.f_0 = t5;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)0x42u);
    l_40.f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_10)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_14)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_40.p_18)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_1c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_20)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_24)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_28)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_40.p_2c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_30)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_34)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_38)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0 = 0x3f800000u;
    l_44.f_0 = (uintptr_t)(&l_40);
    l_48.f_0 = 0x100u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_4c.f_0 = t6;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x100u, (uintptr_t)(&l_40));
    g_10621988 = arg1->f_0;
    d7 = (double)arg1->f_4;
    g_1062198c = (float)((float)d7);
    d8 = (double)arg1->f_8;
    g_10621990 = (float)((float)d8);
    g_106219d8 = arg1->f_0;
    d9 = (double)arg1->f_4;
    g_106219dc = (float)((float)d9);
    d10 = (double)arg1->f_8;
    g_106219e0 = (float)((float)d10);
    *((uint32_t *)&g_10621994.a_0[0].p_4) = arg2->f_0;
    d11 = (double)arg2->f_4;
    *((float *)&g_10621994.a_0[0].p_8) = (float)((float)d11);
    d12 = (double)arg2->f_8;
    *((float *)&g_10621994.a_0[0].p_c) = (float)((float)d12);
    l_44.f_0 = 0x10u;
    g_106219a8 = arg2->f_0;
    l_48.f_0 = (uintptr_t)(&g_10621988);
    d13 = (double)arg2->f_4;
    g_106219ac = (float)((float)d13);
    l_4c.f_0 = 3u;
    d14 = (double)arg2->f_8;
    g_106219b0 = (float)((float)d14);
    l_50.f_0 = 2u;
    g_106219b8 = arg3->f_0;
    t15 = g_1045666c;
    d16 = (double)arg3->f_4;
    g_106219bc = (float)((float)d16);
    d17 = (double)arg3->f_8;
    g_106219c0 = (float)((float)d17);
    t18 = arg3->f_0;
    g_106219c8 = t18;
    d19 = (double)arg3->f_4;
    g_106219cc = (float)((float)d19);
    d20 = (double)arg3->f_8;
    g_106219d0 = (float)((float)d20);
    *out_eax = (uintptr_t)arg3;
    *out_edx = t18;
    t21 = (XI_AT(-84) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)t15, 0x10u, 2u, 3u, (uintptr_t)(&g_10621988), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dbg_DrawTriangleLines(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) Dbg_DrawTriangleLines((struct o_1016ddf0_0 *)(uintptr_t)(a0), (struct o_1016ddf0_0 *)(uintptr_t)(a1), (struct o_1016ddf0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
