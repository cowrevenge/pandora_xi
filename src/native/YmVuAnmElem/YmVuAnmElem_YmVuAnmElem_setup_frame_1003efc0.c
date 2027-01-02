/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003efc0 */
#define XI_TYPED
#include "YmVuAnmElem_YmVuAnmElem_setup_frame_1003efc0.h"

uint32_t YmVuAnmElem_YmVuAnmElem_setup_frame(struct o_1003efc0_0 *arg1, struct o_1000d950_0 *arg2, struct o_1003efc0_2 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_1006bb60_0 l_c;
#endif
    struct o_1003efc0_v17 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    t1 = g_1047b9d4;
    arg1->f_30 = arg2->f_0;
    t2 = arg2->f_4;
    arg1->f_34 = t2;
    l_1c.f_0 = in_edi;
    t3 = arg2->f_8;
    arg1->f_38 = t3;
    t4 = (arg3->f_170 * 0x30u) + arg3->f_22d;
    l_20.f_0 = t4;
    l_24.f_0 = (uintptr_t)arg1;
    l_28.f_0 = (uintptr_t)(&l_c);
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)arg1, (uintptr_t)t4);
    t5 = l_c.f_0;
    t1->f_24 = t5;
    t6 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t1->f_28 = t6;
    t7 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    t1->f_2c = t7;
    t8 = l_c.f_0;
    t1->f_0 = t8;
    t9 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t1->f_4 = t9;
    t10 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    t1->f_8 = t10;
    t11 = ((arg3->f_170 * 0x30u) + arg3->f_22d) + 0xcu;
    l_20.f_0 = t11;
    l_24.f_0 = (uintptr_t)arg1;
    l_28.f_0 = (uintptr_t)(&l_c);
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)arg1, (uintptr_t)t11);
    t12 = l_c.f_0;
    t1->f_48 = t12;
    t13 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t1->f_4c = t13;
    t14 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    t1->f_50 = t14;
    t15 = ((arg3->f_170 * 0x30u) + arg3->f_22d) + 0x18u;
    l_20.f_0 = t15;
    l_24.f_0 = (uintptr_t)arg1;
    l_28.f_0 = (uintptr_t)(&l_c);
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)arg1, (uintptr_t)t15);
    t16 = l_c.f_0;
    t1->f_6c = t16;
    t17 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t1->f_70 = t17;
    t18 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    t1->f_74 = t18;
    t19 = ((arg3->f_170 * 0x30u) + arg3->f_22d) + 0x24u;
    l_20.f_0 = t19;
    l_24.f_0 = (uintptr_t)arg1;
    l_28.f_0 = (uintptr_t)(&l_c);
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)arg1, (uintptr_t)t19);
    t20 = l_c.f_0;
    t1->f_b4 = t20;
    t21 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t1->f_b8 = t21;
    t22 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    t1->f_bc = t22;
    t23 = l_c.f_0;
    t1->f_90 = t23;
    t24 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t1->f_94 = t24;
    t25 = ((struct o_100013c0_t3 *)&l_c.p_8)->f_0;
    t1->f_98 = t25;
    g_1047b9d4 = (struct o_1003efc0_v17 *)(&t1->p_d8);
    *out_edx = t24;
    return t25;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_YmVuAnmElem_setup_frame(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) YmVuAnmElem_YmVuAnmElem_setup_frame((struct o_1003efc0_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (struct o_1003efc0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
