/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fac0 */
#define XI_TYPED
#include "CRendererInputPin_EndFlush_1025fac0.h"
#include "CBaseInputPin_EndFlush_10263840.h"

uintptr_t CRendererInputPin_EndFlush(void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t ebp;
    struct o_1025fac0_8 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1025fac0_v24 *t10;
    struct o_100db120_0 *t11;
    uintptr_t t12;
    void *t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_1025fac0_8 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327820;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t2 = (uintptr_t)(&((struct o_1025fac0_8 *)arg_0x4)->f_cc->p_7c);
    l_24.f_0 = t2;
    t3 = ((struct o_1025fac0_8 *)arg_0x4);
    t4 = g_1032918c;
    arg_0x4 = t2;
    *out_eax = t1;
    *out_edx = in_edx;
    t5 = XI_CALL_AT(-32, (uintptr_t)t4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    l_4.f_0_4 = 0u;
    t8 = (uintptr_t)(&t3->f_cc->p_94);
    l_24.f_0 = t8;
    l_10.f_0 = t8;
    *out_edx = t7;
    XI_CALL_AT(-32, (uintptr_t)t4, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)t8);
    t9 = (uint32_t)(*out_edx);
    t10 = t3->f_cc;
    l_4.f_0_1 = (uint8_t)1u;
    *out_eax = (uintptr_t)t10->f_0;
    *out_edx = t9;
    t11 = t10->f_0;
    t12 = XI_CALL_AT(-32, (uintptr_t)t11->f_88, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
    t13 = ((void *)(*out_ecx));
    t14 = (uint32_t)(*out_edx);
    if (((int32_t)t12) < 0)
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
        ebp = t12;
        esi = t2;
        edi = t8;
    }
    else
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
        ebx = t3;
        esi = t2;
        edi = t8;
        l_24.f_0 = (uintptr_t)ebx;
        *out_eax = eax;
        t15 = (XI_AT(-40) CBaseInputPin_EndFlush(((void *)ecx), (struct o_10263840_1 *)ebx, edx, out_ecx, out_edx));
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
        ebp = t15;
    }
    l_24.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = g_10329188;
    t19 = XI_CALL_AT(-32, (uintptr_t)t18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    l_24.f_0 = esi;
    *out_edx = t21;
    XI_CALL_AT(-32, (uintptr_t)t18, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t22 = (uint32_t)(*out_edx);
    t23 = l_c.f_0;
    in_fs_base->f_0 = t23;
    *out_edx = t22;
    return ebp;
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
#define CRendererInputPin_EndFlush(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CRendererInputPin_EndFlush((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
