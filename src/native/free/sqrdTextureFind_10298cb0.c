/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298cb0 */
#define XI_TYPED
#include "sqrdTextureFind_10298cb0.h"
#include "SqimImage_in_file_sqimImage_c_10298730.h"
#include "sqgxTextureClutAdd_102819f0.h"
#include "sqimImageNew_102984d0.h"
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t sqrdTextureFind(uint32_t pnx_entry, struct o_10298560_v14 *self, struct o_10298cb0_2 *arg1, struct o_1026ea20_2 *arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10298cb0_v75 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10298cb0_v75 *l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t loc_8;
    struct o_102984d0_v26 *t1;
    struct o_10298cb0_v75 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10298cb0_v75 *t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10298cb0_16 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10298ccd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10298cb0_16 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10298ceb;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10298cb0_16 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10298d09;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10298cb0_16 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10298d31;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10298cb0_16 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_10298d45;
        default:
            break;
    }
E_10298cb0:;
    l_4 = (struct o_10298cb0_v75 *)self;
    l_8.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) sqimImageNew(0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), ((struct o_102984d0_v26 *)(*out_eax)));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    l_4 = (struct o_10298cb0_v75 *)t1;
    l_c.f_0 = (uintptr_t)arg2;
    l_10.f_0 = (uintptr_t)t1;
    *out_edx = t3;
    t4 = (XI_AT(-20) SqimImage_in_file_sqimImage_c(0u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)arg2, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (struct o_10298730_17 *)in_esi, (uintptr_t)t1, (uintptr_t)arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        ecx = t5;
        goto L_10298ceb;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10298ccd:;
    l_c.f_0 = (uintptr_t)arg2;
    l_10.f_0 = (uintptr_t)(&g_103bbe60);
    *out_ecx = ecx;
    *out_edx = edx;
    sq_debug_printf(-20, (uintptr_t)(&g_103bbe60), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbe60));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t9 = ((XI_AT(-24) sqrdTextureFind_in_file_sqimImage((struct o_10298560_v14 **)(&l_4), out_eax, out_ecx, out_edx)), (*out_eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_10298ceb:;
E_10298ceb:;
    t10 = l_4;
    t11 = arg1->f_20;
    arg1->f_1c = (uintptr_t)t10;
    arg1->f_20 = (uint32_t)(t11 | 1u);
    if (g_103bbde0.f_0_1 == 0u)
    {
        loc_8 = in_esi;
    }
    else
    {
        eax = (uintptr_t)t10;
    E_10298d09:;
        l_c.f_0 = 0u;
        t12 = ((struct o_10298cb0_v80 *)eax)->f_28;
        l_10.f_0 = t12;
        t13 = ((struct o_10298cb0_v80 *)eax)->f_24;
        l_14.f_0 = t13;
        t14 = ((struct o_10298cb0_v80 *)eax)->f_20;
        l_18.f_0 = t14;
        t15 = ((struct o_10298cb0_v80 *)eax)->f_1c;
        l_1c.f_0 = t15;
        *out_esi = (uintptr_t)arg1;
        *out_eax = (uintptr_t)((struct o_10298cb0_v80 *)eax);
        *out_edx = t15;
        t16 = XI_CALL_AT(-8, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 5u, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)0u);
        t17 = (*out_edx);
        t18 = l_4;
        arg1->f_14 = t16;
        if (t18->f_38 == 0)
        {
            loc_8 = in_esi;
        }
        else
        {
            eax = t18->f_38;
            ecx = (uintptr_t)t18;
            edx = t17;
        E_10298d31:;
            l_c.f_0 = eax;
            t19 = ((struct o_10298cb0_v105 *)ecx)->f_30;
            l_10.f_0 = t19;
            t20 = ((struct o_10298cb0_v105 *)ecx)->f_34;
            l_14.f_0 = t20;
            *out_eax = t19;
            t21 = (uint32_t)(XI_AT(-24) sqgxTextureClutAdd(0u, t19, eax, eax, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
            arg1->f_18 = t21;
            loc_8 = l_8.f_0;
        }
    }
E_10298d45:;
    *out_esi = loc_8;
    return 0u;
    return (uint32_t)eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureFind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) sqrdTextureFind(((a0) == 0x10298ccdu ? 1u : (a0) == 0x10298cebu ? 2u : (a0) == 0x10298d09u ? 3u : (a0) == 0x10298d31u ? 4u : (a0) == 0x10298d45u ? 5u : 0u), (struct o_10298560_v14 *)(uintptr_t)(a1), (struct o_10298cb0_2 *)(uintptr_t)(a2), (struct o_1026ea20_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
