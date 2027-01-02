/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d530 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace_1011d530.h"
#include "NetCellFont_MeasureTextWidth_1011d380.h"
#include "fn_1011d350_1011d350.h"

/* not converted yet: SjisFontTextSizeGetStrHSpace */
#ifdef XI_JUDGE32
#include "SjisFontTextSizeGetStrHSpace_1011d460.h"
#ifdef XI_STACK
#define SjisFontTextSizeGetStrHSpace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(SjisFontTextSizeGetStrHSpace)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define SjisFontTextSizeGetStrHSpace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(SjisFontTextSizeGetStrHSpace)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t SjisFontTextSizeGetStrHSpace(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SjisFontTextSizeGetStrHSpace(sp, ...) (SjisFontTextSizeGetStrHSpace)(__VA_ARGS__)
#endif
uint32_t BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace(uintptr_t self, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uint32_t arg_0xe, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10239720_v3263 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10239720_v3263 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10004f10_18 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    l_4.f_0_4 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg_0xc;
    l_10.f_0 = t1;
    l_14.f_0 = (uintptr_t)(&arg_at_c);
    t2 = arg_0x4;
    l_18.f_0 = t2;
    l_4.f_0_4 = 0u;
    *out_ecx = self;
    *out_edx = in_edx;
    t3 = ((uint32_t)SjisFontTextSizeGetStrHSpace(-28, t2, t1, 0u, (uintptr_t)(&arg_at_c), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (uintptr_t)(&arg_at_c), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int16_t)arg2) < ((int16_t)((uint16_t)arg_0xc)))
    {
        eax = t3;
        ecx = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)arg2);
        edx = t5;
        esi = t1;
        edi = t2;
        goto L_1011d567;
    }
    eax = t3;
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0xc >> 16));
L_1011d567:;
    l_10.f_0 = in_ebx;
    l_14.f_0 = edi;
    arg_0xc = edi;
    *out_eax = (uint32_t)eax;
    {
        l_10.f_0 = in_ebx;
        l_c.f_0 = in_edi;
        t6 = (XI_AT(-24) fn_1011d350(((void *)ecx), edi, 0u, (*out_edi), out_ecx));
    }
    t7 = (*out_ecx);
    if (t6 == 0)
    {
        eax = t6;
        ebp = in_ebp;
    }
    else
    {
        eax = t6;
        ecx = t7;
        ebx = t6;
        l_14.f_0 = in_ebp;
        arg_0x4 = (uint32_t)esi + 0x10u;
        loc_14 = in_ebp;
    L_1011d587:;
        l_18.f_0 = arg2;
        l_1c.f_0 = ebx;
        l_20.f_0 = (uintptr_t)((struct o_10004f10_18 *)edi);
        {
            l_14.f_0 = loc_14;
            l_10.f_0 = l_10.f_0;
            t8 = (XI_AT(-36) NetCellFont_MeasureTextWidth((uintptr_t)((void *)ecx), arg2, arg2, (uintptr_t)((struct o_10004f10_18 *)edi), ebx, out_ecx, out_edx));
        }
        t9 = ((void *)(*out_ecx));
        if ((uint32_t)t8 >= (uint32_t)ebx)
        {
            eax = t8;
            ecx = (uintptr_t)t9;
            goto L_1011d604;
        }
        eax = t8;
        ebp = 0u;
    L_1011d59c:;
        if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
        {
            ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            goto L_1011d5b5;
        }
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        if (ecx == 2u)
        {
            goto L_1011d5b9;
        }
        if (ecx == 3u)
        {
            goto L_1011d5b9;
        }
    L_1011d5b5:;
        if (ecx == 0)
        {
            goto L_1011d5d5;
        }
    L_1011d5b9:;
        if (((int32_t)((uint32_t)eax - 1u)) < 0)
        {
            goto L_1011d5d5;
        }
        edx = (uint32_t)eax - 1u;
    L_1011d5c0:;
        if ((*(uint8_t *)(edi + edx)) == 0x20u)
        {
            goto L_1011d5d2;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(edi + edx));
        if (((uint8_t)ecx) == 0x2du)
        {
            goto L_1011d5d2;
        }
        if (((int32_t)((uint32_t)edx - 1u)) >= 0)
        {
            edx = (uint32_t)edx - 1u;
            goto L_1011d5c0;
        }
    L_1011d5d5:;
        l_18.f_0 = arg2;
        t10 = (uint32_t)ebx - ((uint32_t)eax + ((uint32_t)ebp));
        l_1c.f_0 = t10;
        t11 = (struct o_10004f10_18 *)XI_NARROW(((uint32_t)eax + ((uint32_t)ebp)) + (uint32_t)arg_0xc);
        l_20.f_0 = (uintptr_t)t11;
        t12 = (uint32_t)l_4.f_0_4 + 0x10u;
        l_4.f_0_4 = t12;
        t13 = arg_0xc;
        {
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            t14 = (XI_AT(-36) NetCellFont_MeasureTextWidth(arg2, arg2, t12, (uintptr_t)t11, t10, out_ecx, out_edx));
        }
        t15 = ((void *)(*out_ecx));
        if ((uint32_t)t14 < (uint32_t)t10)
        {
            ebp = (uint32_t)eax + ((uint32_t)ebp);
            eax = t14;
            edi = (uintptr_t)t11;
            goto L_1011d59c;
        }
        eax = t14;
        ecx = (uintptr_t)t15;
        edi = arg_0xc;
    L_1011d604:;
        l_18.f_0 = (uint32_t)((uint32_t)ebx + (uint32_t)edi);
        t16 = ((uint32_t)arg_0x4) + (uint32_t)l_4.f_0_4;
        l_4.f_0_4 = t16;
        t17 = (uint32_t)arg_0x4;
        arg_0xc = (uint32_t)ebx + (uint32_t)edi;
        *out_eax = eax;
        {
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            t18 = (XI_AT(-28) fn_1011d350(((void *)ecx), (uint32_t)ebx + (uint32_t)edi, 0u, (*out_edi), out_ecx));
        }
        t19 = (*out_ecx);
        if (t18 != 0)
        {
            eax = t18;
            ecx = t19;
            edi = (uint32_t)ebx + (uint32_t)edi;
            ebx = t18;
            loc_14 = l_14.f_0;
            goto L_1011d587;
        }
        eax = t18;
        ebp = l_14.f_0;
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffff0000u) | l_4.f_0_2;
L_1011d5d2:;
    eax = (uint32_t)edx + 1u;
    goto L_1011d5d5;
    return 0u;
}

#undef SjisFontTextSizeGetStrHSpace
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
