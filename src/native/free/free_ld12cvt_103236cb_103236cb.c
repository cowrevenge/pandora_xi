/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103236cb */
#define XI_TYPED
#include "free_ld12cvt_103236cb_103236cb.h"
#include "free_CopyMan_103235fc_103235fc.h"
#include "free_FillZeroMan_10323617_10323617.h"
#include "free_IsZeroMan_10323623_10323623.h"

/* not converted yet: free_RoundMan_10323570 */
#ifdef XI_JUDGE32
#include "free_RoundMan_10323570_10323570.h"
#ifdef XI_STACK
#define free_RoundMan_10323570(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(free_RoundMan_10323570)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5)))
#else
#define free_RoundMan_10323570(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(free_RoundMan_10323570)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t free_RoundMan_10323570(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define free_RoundMan_10323570(sp, ...) (free_RoundMan_10323570)(__VA_ARGS__)
#endif
/* not converted yet: free_ShrMan_1032363e */
#ifdef XI_JUDGE32
#include "free_ShrMan_1032363e_1032363e.h"
#ifdef XI_STACK
#define free_ShrMan_1032363e(sp, a0, a2) (free_ShrMan_1032363e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2))
#else
#define free_ShrMan_1032363e(sp, a0, a2) (free_ShrMan_1032363e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2))
#endif
#else
extern void free_ShrMan_1032363e(uintptr_t, uintptr_t);
#define free_ShrMan_1032363e(sp, ...) (free_ShrMan_1032363e)(__VA_ARGS__)
#endif
uint32_t free_ld12cvt_103236cb(struct o_1000da80_t3 *arg2, struct o_103236cb_1 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct x_YmMcb l_1c;
    struct o_100055a0_v3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_2c;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_103236cb_8 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    t1 = ((struct o_103236cb_8 *)arg_0x4)->f_a;
    t2 = ((struct o_103236cb_8 *)arg_0x4);
    arg_0x4 = t1 & 0x8000u;
    t3 = t2->f_6;
    l_10.f_0 = t3;
    t4 = t2->f_2;
    l_c.f_0 = t4;
    t5 = t2->f_0 << 0x10u;
    l_8.f_0 = t5;
    if (((t1 & 0x7fffu) - 0x3fffu) != 0xffffc001u)
    {
        ecx = t4;
        ebx = (t1 & 0x7fffu) - 0x3fffu;
        loc_10 = t3;
        loc_c = t4;
        goto L_10323738;
    }
    ecx = t4;
    loc_10 = t3;
    loc_c = t4;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (free_IsZeroMan_10323623((uintptr_t)(&l_10), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        esi = 0u;
        goto L_103237f7;
    }
    edx = t7;
    l_2c.f_0 = (uintptr_t)(&l_10);
    free_FillZeroMan_10323617((struct o_1000d950_0 *)(&l_10));
L_10323730:;
    l_2c.f_0 = 2u;
    esi = 0u;
    loc_2c = 2u;
L_10323732:;
    eax = loc_2c;
L_103237f9:;
    l_2c.f_0 = 0x1fu;
    if (arg3->f_10 != 0x40u)
    {
        esi = ((esi << ((0x1fu - arg3->f_c) & 0x1fu)) | ((-(((uint32_t)arg_0x4) != 0u)) & 0x80000000u)) | l_10.f_0;
        edi = arg3->f_10;
        if (edi == 0x20u)
        {
            arg2->f_0 = esi;
        }
    }
    else
    {
        esi = ((esi << ((0x1fu - arg3->f_c) & 0x1fu)) | ((-(((uint32_t)arg_0x4) != 0u)) & 0x80000000u)) | l_10.f_0;
        t27 = l_c.f_0;
        arg2->f_4 = esi;
        arg2->f_0 = t27;
    }
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_10323738:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(&l_1c);
    *out_ecx = ecx;
    *out_edx = in_edx;
    free_CopyMan_103235fc((uintptr_t)(&l_1c), (uintptr_t)(&l_10));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    t10 = arg3->f_8;
    l_34.f_0 = t10;
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t9;
    {
        l_30.f_0 = (uintptr_t)(&l_1c);
        l_2c.f_0 = (uintptr_t)(&l_10);
        t11 = ((uint32_t)free_RoundMan_10323570(-60, (uintptr_t)(&l_10), t10, (*out_eax), (*out_ebp), t10));
    }
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        edx = t12;
    }
    else
    {
        edx = t12;
        ebx = ebx + 1u;
    }
    t13 = arg3->f_4;
    if (((int32_t)ebx) >= ((int32_t)(t13 - arg3->f_8)))
    {
        eax = t13;
        ecx = t13 - arg3->f_8;
        goto L_10323771;
    }
    ecx = t13 - arg3->f_8;
    l_2c.f_0 = (uintptr_t)(&l_10);
    free_FillZeroMan_10323617((struct o_1000d950_0 *)(&l_10));
L_103237ad:;
    goto L_10323730;
L_10323771:;
    if (((int32_t)ebx) > ((int32_t)eax))
    {
        goto L_103237b4;
    }
    l_2c.f_0 = (uintptr_t)(&l_1c);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_ecx = ecx;
    *out_edx = edx;
    free_CopyMan_103235fc((uintptr_t)(&l_10), (uintptr_t)(&l_1c));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    l_34.f_0 = (uint32_t)(eax - ebx);
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_esi = eax - ebx;
    *out_ecx = t14;
    *out_edx = t15;
    {
        l_30.f_0 = (uintptr_t)(&l_10);
        l_2c.f_0 = (uintptr_t)(&l_1c);
        free_ShrMan_1032363e(-60, (uintptr_t)(&l_10), eax - ebx);
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    t18 = arg3->f_8;
    l_3c.f_0 = t18;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_edx = t17;
    {
        l_38.f_0 = (uintptr_t)(&l_10);
        l_34.f_0 = l_34.f_0;
        ((uint32_t)free_RoundMan_10323570(-68, (uintptr_t)(&l_10), t18, (*out_eax), (*out_ebp), t18));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    t21 = arg3->f_c + 1u;
    l_44.f_0 = t21;
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_esi = eax - ebx;
    {
        l_40.f_0 = (uintptr_t)(&l_10);
        l_3c.f_0 = l_3c.f_0;
        free_ShrMan_1032363e(-76, (uintptr_t)(&l_10), t21);
    }
    goto L_103237ad;
L_103237b4:;
    if (((int32_t)ebx) < ((int32_t)arg3->f_0))
    {
        goto L_103237e0;
    }
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_ecx = ecx;
    *out_edx = edx;
    free_FillZeroMan_10323617((struct o_1000d950_0 *)(&l_10));
    t22 = (uint32_t)(*out_ecx);
    t23 = (*out_edx);
    t24 = arg3->f_c;
    l_30.f_0 = t24;
    *((uint8_t *)((unsigned char *)&l_10.f_0 + 3)) = (uint8_t)((*((uint8_t *)((unsigned char *)&l_10.f_0 + 3))) | 0x80u);
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_esi = in_esi;
    {
        l_2c.f_0 = (uintptr_t)(&l_10);
        l_28.f_0 = l_28.f_0;
        free_ShrMan_1032363e(-56, (uintptr_t)(&l_10), t24);
    }
    l_2c.f_0 = 1u;
    esi = arg3->f_0 + arg3->f_14;
    loc_2c = 1u;
    goto L_10323732;
L_103237e0:;
    t25 = arg3->f_c;
    l_2c.f_0 = t25;
    t26 = arg3->f_14;
    *((uint8_t *)((unsigned char *)&l_10.f_0 + 3)) = (uint8_t)((*((uint8_t *)((unsigned char *)&l_10.f_0 + 3))) & 0x7fu);
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_esi = ebx + t26;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        free_ShrMan_1032363e(-52, (uintptr_t)(&l_10), t25);
    }
    esi = ebx + t26;
L_103237f7:;
    eax = 0u;
    goto L_103237f9;
    return 0u;
}

#undef free_RoundMan_10323570
#undef free_ShrMan_1032363e
#undef l_10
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ld12cvt_103236cb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) free_ld12cvt_103236cb((struct o_1000da80_t3 *)(uintptr_t)(a0), (struct o_103236cb_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
