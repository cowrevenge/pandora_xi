/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324484 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_ungetwc_lk_10324484_10324484.h"
#include "fn_10323bf7_10323bf7.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_getbuf_10323b8a_10323b8a.h"

uint32_t free_ungetwc_lk_10324484(uintptr_t arg1, struct o_10324484_1 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if (((uint16_t)arg1) == 0xffffu)
    {
        eax = in_eax;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
    if ((uint32_t)arg2->f_c & 1u)
    {
        eax = arg2->f_c;
        goto L_103244a5;
    }
    eax = arg2->f_c;
    if (((uint32_t)eax & 0x80u) == 0u)
    {
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
    if (((uint32_t)eax & 2u) != 0u)
    {
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
L_103244a5:;
    if (arg2->f_8 != 0)
    {
        edx = in_edx;
    }
    else
    {
        l_10.f_0 = (uintptr_t)arg2;
        *out_edx = in_edx;
        (XI_AT(-20) free_getbuf_10323b8a((struct o_10323b8a_0 *)arg2, (*out_edx), out_edx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    if (((uint32_t)arg2->f_c & 0x40u) != 0u)
    {
        eax = arg2->f_c;
        goto L_10324545;
    }
    eax = arg2->f_c;
    if (arg2->f_10 == 0xffffffffu)
    {
        ecx = (uintptr_t)(&g_103d2c10);
    }
    else
    {
        ecx = arg2->f_10;
        edx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)ecx)) >> 5u))) * XI_BY(4, 8)));
        ecx = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)ecx)) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)(((uint32_t)ecx) & 0x1fu)]);
    }
    if ((((struct o_10318b86_v85 *)ecx)->a_0[0].f_4 & 0x80u) == 0u)
    {
        goto L_10324545;
    }
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    t2 = (XI_AT(-24) fn_10323bf7((void *)((struct o_10318b86_v85 *)ecx), (uintptr_t)(&arg_at_4), (*out_ebp), reg_edi, edx, (*out_esi), arg1, &pnx_callee_eax, &reg_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        edx = t3;
        goto L_1032450b;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg1;
        *out_edx = (uint32_t)edx;
        t4 = ((XI_AT(-16) free_errno_10319c89(&pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    ((struct o_100013c0_t3 *)t4)->f_0 = 0x2au;
    eax = t4;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_10324503:;
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)eax | 0xffffu));
L_10324507:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_ebp = loc_4;
    return (uint32_t)eax;
L_1032450b:;
    if (arg2->f_0 != arg2->f_8)
    {
        goto L_1032451c;
    }
    ecx = arg2->f_0;
    if (arg2->f_4 != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_10324503;
    }
    arg2->f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
L_1032451c:;
    if (eax != 1u)
    {
        arg2->f_0 = arg2->f_0 - 1u;
        ((struct o_1014a460_v24 *)arg2->f_0)->f_0_1 = (uint8_t)((uint8_t)((uint32_t)arg1 >> 8u));
        edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)((uint32_t)arg1 >> 8u));
    }
    arg2->f_0 = arg2->f_0 - 1u;
    ((struct o_1014a460_v24 *)arg2->f_0)->f_0_1 = (uint8_t)((uint8_t)arg1);
    arg2->f_4 = (uint32_t)((uint32_t)eax + arg2->f_4);
    t5 = (((uint32_t)arg2->f_c & 0xffffff00u) | ((uint32_t)arg2->f_c & 0xefu)) | 1u;
    arg2->f_c = t5;
    eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)arg1);
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    goto L_10324507;
L_10324545:;
    if (arg2->f_0 != arg2->f_8)
    {
        goto L_10324557;
    }
    ecx = arg2->f_0;
    if (arg2->f_4 != 0u)
    {
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        goto L_10324503;
    }
    arg2->f_0 = (uint32_t)((uint32_t)ecx + 2u);
L_10324557:;
    arg2->f_4 = (uint32_t)(arg2->f_4 + 2u);
    arg2->f_0 = arg2->f_0 - 2u;
    t6 = (((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xefu)) | 1u;
    arg2->f_c = t6;
    ((struct o_1014a460_v24 *)arg2->f_0)->f_0_2 = (uint16_t)((uint16_t)arg1);
    eax = ((uint32_t)arg2->f_0 & 0xffff0000u) | ((struct o_1014a460_v24 *)arg2->f_0)->f_0_2;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    goto L_10324507;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ungetwc_lk_10324484(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) free_ungetwc_lk_10324484((uintptr_t)(uintptr_t)(a0), (struct o_10324484_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
