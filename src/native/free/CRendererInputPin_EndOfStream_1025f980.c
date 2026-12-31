/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f980 */
#define XI_TYPED
#include "CRendererInputPin_EndOfStream_1025f980.h"
#include "CBasePin_EndOfStream_10262f40.h"

uintptr_t CRendererInputPin_EndOfStream(void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1008a350_v69 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_1008a350_v69 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_1025f980_8 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t t1;
    struct o_1001b230_v8 *t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1005e310_0 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    struct o_1025f980_8 *t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_103277e0;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_ebx;
    l_18 = in_ebp;
    l_1c = in_esi;
    l_20 = in_edi;
    t2 = (uintptr_t)(&((struct o_1025f980_8 *)arg_0x4)->f_cc->p_7c);
    l_24 = t2;
    t3 = ((struct o_1025f980_8 *)arg_0x4);
    t4 = g_1032918c;
    arg_0x4 = t2;
    *out_eax = t1;
    *out_edx = in_edx;
    t5 = XI_CALL_AT(40, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t2);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    l_4.f_0_4 = 0u;
    t8 = (uintptr_t)(&t3->f_cc->p_94);
    l_24 = t8;
    l_10 = t8;
    *out_edx = t7;
    XI_CALL_AT(40, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)t8);
    t9 = (uint32_t)(*out_edx);
    t10 = ((struct o_n18581 *)((unsigned char *)t3 - XI_BY(12, 16)))->f_0;
    l_4.f_0_1 = (uint8_t)1u;
    *out_eax = (uintptr_t)t10;
    *out_edx = t9;
    t11 = XI_CALL_AT(40, (uintptr_t)t10->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_n18581 *)((unsigned char *)t3 - XI_BY(12, 16)))));
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = t11;
        esi = t2;
        edi = t8;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t11;
        ebx = t3;
        esi = t2;
        edi = t8;
        *out_eax = eax;
        *out_edx = (uintptr_t)ebx->f_cc->f_0;
        t14 = (uintptr_t)ebx->f_cc;
        t15 = ebx->f_cc->f_0;
        t16 = XI_CALL_AT(-32, (uintptr_t)t15->f_68, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t14);
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        if (((int32_t)t16) < 0)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            ebp = t16;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            l_24 = (uintptr_t)ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t19 = (CBasePin_EndOfStream(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t20 = (uint32_t)(*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
            ebp = t19;
            loc_14 = l_14;
            loc_18 = l_18;
            loc_1c = l_1c;
            loc_20 = l_20;
        }
    }
    l_24 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = g_10329188;
    t23 = XI_CALL_AT(-32, (uintptr_t)t22, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t24 = (uint32_t)(*out_ecx);
    t25 = (*out_edx);
    l_24 = esi;
    *out_edx = t25;
    XI_CALL_AT(-32, (uintptr_t)t22, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t24, (uintptr_t)esi);
    t26 = (*out_edx);
    t27 = l_c;
    t28 = l_14;
    t29 = l_18;
    t30 = l_1c;
    t31 = l_20;
    *in_fs_base = t27;
    *out_ebx = t28;
    *out_esi = t30;
    *out_edi = t31;
    *out_ebp = t29;
    *out_edx = t26;
    return ebp;
    return eax;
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
#define CRendererInputPin_EndOfStream(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) CRendererInputPin_EndOfStream((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
