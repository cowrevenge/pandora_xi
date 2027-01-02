/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fa20 */
#define XI_TYPED
#include "CRendererInputPin_BeginFlush_1025fa20.h"
#include "CBaseInputPin_BeginFlush_10263810.h"

uintptr_t CRendererInputPin_BeginFlush(void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t t1;
    void *t10;
    uint32_t t11;
    uint32_t t12;
    struct o_1025fa20_v35 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_1025fa20_v35 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t3;
    struct o_1025fa20_8 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327800;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t2 = (uintptr_t)(&((struct o_1025fa20_8 *)arg_0x4)->f_cc->p_7c);
    l_24.f_0 = t2;
    t3 = g_1032918c;
    t4 = ((struct o_1025fa20_8 *)arg_0x4);
    arg_0x4 = t2;
    *out_eax = t1;
    *out_edx = in_edx;
    t5 = XI_CALL_AT(-32, (uintptr_t)t3, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    l_4.f_0_4 = 0u;
    t8 = (uintptr_t)(&t4->f_cc->p_94);
    l_24.f_0 = t8;
    l_10.f_0 = t8;
    *out_edx = t7;
    t9 = XI_CALL_AT(-32, (uintptr_t)t3, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)t8);
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    l_24.f_0 = (uintptr_t)t4;
    l_4.f_0_1 = (uint8_t)1u;
    (XI_AT(-40) CBaseInputPin_BeginFlush(t10, (struct o_10263810_1 *)t4, t11, out_ecx, out_edx));
    t12 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)t4->f_cc->f_0;
    *out_edx = t12;
    t13 = t4->f_cc->f_0;
    t14 = (uintptr_t)t4->f_cc;
    t15 = XI_CALL_AT(-32, (uintptr_t)t13->f_84, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 0u);
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    l_24.f_0 = t8;
    t18 = g_10329188;
    l_4.f_0_1 = (uint8_t)0u;
    t19 = XI_CALL_AT(-32, (uintptr_t)t18, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 1u, (uintptr_t)t8);
    *out_edx = (uintptr_t)t4->f_cc->f_0;
    t20 = (uintptr_t)t4->f_cc;
    t21 = t4->f_cc->f_0;
    t22 = XI_CALL_AT(-32, (uintptr_t)t21->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_24.f_0 = t2;
    *out_edx = t24;
    XI_CALL_AT(-32, (uintptr_t)t18, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t25 = (*out_edx);
    t26 = l_c.f_0;
    in_fs_base->f_0 = t26;
    *out_edx = t25;
    return t22;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_BeginFlush(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CRendererInputPin_BeginFlush((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
