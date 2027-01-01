/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9326 */
#define XI_TYPED
#include "inflate_trees_bits_102c9326.h"

/* not converted yet: huft_build */
#ifdef XI_JUDGE32
#include "huft_build_102c93a5.h"
#ifdef XI_STACK
#define huft_build(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(huft_build)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define huft_build(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(huft_build)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t huft_build(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define huft_build(sp, ...) (huft_build)(__VA_ARGS__)
#endif
uintptr_t inflate_trees_bits(void *self, uint32_t arg4, uintptr_t *arg1, struct o_10002780_0 *arg2, struct o_10002760_0 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102c9326_15 *esi;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102c9326_15 *t2;
    struct o_102c71e6_v1787 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_8.f_0 = 0u;
    l_c.f_0 = in_esi;
    l_10 = 4u;
    l_14.f_0 = 0x13u;
    t1 = ((struct o_102c9326_15 *)arg_0x14)->f_28;
    l_18.f_0 = t1;
    *out_edx = in_edx;
    t2 = ((struct o_102c9326_15 *)arg_0x14);
    t3 = (struct o_102c71e6_v1787 *)((struct o_102c71e6_v1787 *)(XI_CALL_AT(-12, (uintptr_t)t2->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x13u, (uintptr_t)4u)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    arg_0x14 = (uintptr_t)t3;
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        ecx = t4;
        edx = t5;
        esi = t2;
        l_10 = in_ebx;
        l_14.f_0 = (uintptr_t)((struct o_102c71e6_v1787 *)eax);
        l_18.f_0 = (uintptr_t)(&l_8);
        l_1c.f_0 = arg4;
        l_20.f_0 = (uintptr_t)arg2;
        l_24.f_0 = (uintptr_t)arg3;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0x13u;
        l_34.f_0 = 0x13u;
        l_38.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_8);
        *out_ecx = ecx;
        *out_edx = edx;
        t6 = huft_build(-60, 0x0u, 0u, 0u, (uintptr_t)arg3, arg4, (uintptr_t)(&l_8), (uintptr_t)((struct o_102c71e6_v1787 *)eax), 0x13u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), reg_edi, (*out_esi), (uintptr_t)arg1, 0x13u, (uintptr_t)arg2, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 0xfffffffdu)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            ebx = t6;
            if (ebx == 0xfffffffbu)
            {
                goto L_102c938a;
            }
            if (arg2->f_0 != 0)
            {
                eax = (uintptr_t)arg2;
                goto L_102c9394;
            }
            eax = (uintptr_t)arg2;
        L_102c938a:;
            l_14.f_0 = 0xfffffffdu;
            esi->f_18 = (uintptr_t)(&g_103cab58);
            ebx = 0xfffffffdu;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            ebx = t6;
            esi->f_18 = (uintptr_t)(&g_103cab7c);
        }
    L_102c9394:;
        t9 = arg_0x14;
        l_14.f_0 = t9;
        t10 = esi->f_28;
        l_18.f_0 = t10;
        XI_CALL_AT(-16, (uintptr_t)esi->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)t9);
        eax = ebx;
        ebx = l_10;
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
    }
    else
    {
        l_10 = 0xfffffffcu;
        eax = 0xfffffffcu;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_c = in_esi;
    }
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_ebp = loc_4;
    return eax;
}

#undef huft_build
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_trees_bits(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) inflate_trees_bits((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10002780_0 *)(uintptr_t)(a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
