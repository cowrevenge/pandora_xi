/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324037 */
#define XI_TYPED
#include "free_wcstombs_lk_10324037_10324037.h"
#include "fn_10311ecf_10311ecf.h"
#include "fn_103241e6_103241e6.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_wcstombs_lk_10324037(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23453 *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(struct o_n21978 *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n23453 l_c;
    struct o_n21978 l_6;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100013c0_t3 *t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_c.f_0 = 0u;
    if (arg1 == 0)
    {
        goto L_10324197;
    }
    if (arg_0xc != 0)
    {
        edx = arg_0xc;
        goto L_10324060;
    }
    eax = 0u;
L_103241e1:;
    return eax;
L_10324060:;
    if (g_109b27b8 != 0)
    {
        goto L_10324095;
    }
    if (edx == 0)
    {
        edi = 0u;
        goto L_1032408e;
    }
    eax = in_eax;
    ecx = (uintptr_t)((struct o_10004f10_18 *)arg_0x8);
    edi = 0u;
L_1032406f:;
    if (((struct o_102e43c3_v12 *)ecx)->f_0_2 > 0xffu)
    {
        goto L_103241d3;
    }
    t1 = ((struct o_102e43c3_v12 *)ecx)->f_0_1;
    *(uint8_t *)(arg1 + edi) = (uint8_t)((uint8_t)t1);
    if (((struct o_102e43c3_v12 *)ecx)->f_0_2 == 0u)
    {
        goto L_1032408e;
    }
    eax = (((uint32_t)eax | t1) & 0xffff0000u) | ((struct o_102e43c3_v12 *)ecx)->f_0_2;
    ecx = (uintptr_t)((((struct o_102e43c3_v12 *)ecx) + (1)));
    if (((uint32_t)edi + 1u) < (uint32_t)edx)
    {
        edi = (uint32_t)edi + 1u;
        goto L_1032406f;
    }
    edi = (uint32_t)edi + 1u;
L_1032408e:;
    eax = edi;
    goto L_103241e1;
L_10324095:;
    if (g_103d023c != 1u)
    {
        goto L_103240ee;
    }
    if (edx == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        l_20.f_0 = edx;
        t2 = (uintptr_t)((struct o_10004f10_18 *)arg_0x8);
        l_24.f_0 = t2;
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (fn_103241e6((struct o_10004f10_18 *)t2, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        arg_0xc = t3;
        ecx = l_20.f_0;
        edx = t3;
    }
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = 0u;
    l_28.f_0 = edx;
    l_2c.f_0 = arg1;
    l_30.f_0 = edx;
    t4 = (uintptr_t)((struct o_10004f10_18 *)arg_0x8);
    l_34.f_0 = t4;
    l_38.f_0 = 0x220u;
    l_3c.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    t5 = XI_CALL_AT(-28, (uintptr_t)g_10329154, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0x220u, (uintptr_t)t4, (uintptr_t)edx, (uintptr_t)arg1, (uintptr_t)edx, (uintptr_t)0u, (uintptr_t)(&l_c));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_103241d3;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    if (l_c.f_0 != 0u)
    {
        goto L_103241d3;
    }
    if ((*(uint8_t *)(arg1 + eax - 1)) != 0u)
    {
        goto L_103241e1;
    }
L_103241d0:;
    eax = (uint32_t)eax - 1u;
    goto L_103241e1;
L_103240ee:;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = 0u;
    l_28.f_0 = edx;
    l_2c.f_0 = arg1;
    l_30.f_0 = 0xffffffffu;
    t8 = (uintptr_t)((struct o_10004f10_18 *)arg_0x8);
    l_34.f_0 = t8;
    l_38.f_0 = 0x220u;
    l_3c.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    t9 = g_10329154;
    t10 = XI_CALL_AT(-28, (uintptr_t)t9, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0x220u, (uintptr_t)t8, (uintptr_t)0xffffffffu, (uintptr_t)arg1, (uintptr_t)edx, (uintptr_t)0u, (uintptr_t)(&l_c));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = t10;
        edi = t9;
        goto L_10324124;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    esi = t10;
    if (l_c.f_0 != 0u)
    {
        goto L_103241d3;
    }
    eax = (uint32_t)esi - 1u;
    goto L_103241e1;
L_10324124:;
    if (l_c.f_0 != 0u)
    {
        goto L_103241d3;
    }
    *out_eax = eax;
    *out_edx = edx;
    t13 = XI_CALL_AT(-28, (uintptr_t)g_10329168, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0x7au)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_103241d3;
    }
    ecx = t14;
    edx = t15;
L_1032413c:;
    if ((uint32_t)esi >= (uint32_t)arg_0xc)
    {
        goto L_10324193;
    }
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = 0u;
    l_28.f_0 = g_103d023c;
    l_2c.f_0 = (uintptr_t)(&l_6);
    l_30.f_0 = 1u;
    t16 = arg_0x8;
    l_34.f_0 = t16;
    l_38.f_0 = 0u;
    l_3c.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&l_6);
    *out_edx = edx;
    t17 = XI_CALL_AT(-28, (uintptr_t)((uint32_t)edi), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)1u, (uintptr_t)(&l_6), (uintptr_t)g_103d023c, (uintptr_t)0u, (uintptr_t)(&l_c));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_10.f_0 = t17;
    if (t17 == 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_103241d3;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    loc_10 = t17;
    if (l_c.f_0 != 0u)
    {
        goto L_103241d3;
    }
    if (((uint32_t)eax + (uint32_t)esi) > (uint32_t)arg_0xc)
    {
        goto L_10324193;
    }
    ecx = (uint32_t)eax + (uint32_t)esi;
    if (((int32_t)eax) <= 0)
    {
        edx = 0u;
        goto L_1032418d;
    }
    edx = 0u;
L_10324178:;
    t20 = l_6.a_0[(int32_t)((uint32_t)edx)];
    *(uint8_t *)(arg1 + esi) = (uint8_t)((uint8_t)t20);
    if (((uint8_t)t20) == 0u)
    {
        goto L_10324193;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t20;
    if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)loc_10))
    {
        edx = ((uint32_t)edx) + 1u;
        esi = (uint32_t)esi + 1u;
        goto L_10324178;
    }
    edx = ((uint32_t)edx) + 1u;
    esi = (uint32_t)esi + 1u;
L_1032418d:;
    arg_0x8 = (uint32_t)arg_0x8 + 2u;
    goto L_1032413c;
L_10324193:;
    eax = esi;
    goto L_103241e1;
L_10324197:;
    if (g_109b27b8 != 0)
    {
        goto L_103241aa;
    }
    t21 = (uintptr_t)((struct o_10004f10_18 *)arg_0x8);
    l_20.f_0 = t21;
    *out_eax = in_eax;
    t22 = (uint32_t)fn_10311ecf((struct o_1011d1b0_v98 *)t21);
    eax = t22;
    goto L_103241e1;
L_103241aa:;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0xffffffffu;
    t23 = (uintptr_t)((struct o_10004f10_18 *)arg_0x8);
    l_34.f_0 = t23;
    l_38.f_0 = 0x220u;
    l_3c.f_0 = g_109b27c8;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t24 = XI_CALL_AT(-28, (uintptr_t)g_10329154, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)g_109b27c8, (uintptr_t)0x220u, (uintptr_t)t23, (uintptr_t)0xffffffffu, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_c));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        goto L_103241d3;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    if (l_c.f_0 != 0u)
    {
        goto L_103241d3;
    }
    goto L_103241d0;
L_103241d3:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t27 = ((XI_AT(-32) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t27->f_0 = 0x2au;
    eax = 0xffffffffu;
    goto L_103241e1;
    return 0u;
}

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
#undef l_3c
#undef l_4
#undef l_6
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_wcstombs_lk_10324037(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) free_wcstombs_lk_10324037((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
