/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102867c0 */
#define XI_TYPED
#include "sqmdDMBMatrixArraySave_102867c0.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBMatrixArraySave_inner_step_10286900.h"
#include "sqmdDMBWordSave_10285fb0.h"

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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBMatrixArraySave(struct o_102867c0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    struct o_10001520_v178 arg_at_c;
    arg_at_8.f_0_4 = (uint32_t)arg2;
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    void *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    void *t20;
    uint32_t t21;
    void *t22;
    uint32_t t23;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0)
    {
        goto L_102867fc;
    }
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        goto L_102868f0;
    }
    l_4.f_0 = 0u;
    l_8.f_0 = arg3;
    *out_eax = arg3;
    {
        l_4.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-12) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_8.f_0 = t1;
    l_c.f_0 = (uintptr_t)(&g_103b839c);
    l_10.f_0 = g_109a2788;
    {
        l_8.f_0 = t1;
        t3 = ((uint32_t)fn_10314d95(-20, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b839c), (*out_ebx), (*out_edi), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b839c)));
    }
    return (t3 & 0xffffff00u) | ((uint8_t)(t3 | 0xffu));
L_102867fc:;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (g_109a2788 == 0)
    {
        ecx = g_109a2788;
        edx = in_edx;
    }
    else
    {
        ecx = g_109a2788;
        l_14.f_0 = arg2;
        l_18.f_0 = arg3;
        *out_eax = arg2;
        *out_ecx = ecx;
        {
            l_14.f_0 = arg2;
            l_10.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t4 = ((XI_AT(-28) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        l_18.f_0 = t4;
        l_1c.f_0 = (uintptr_t)(&g_103b8374);
        l_20.f_0 = g_109a2788;
        *out_ecx = t5;
        t6 = g_109a2788;
        {
            l_18.f_0 = t4;
            l_14.f_0 = arg2;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), t6, (uintptr_t)(&g_103b8374), (*out_ebx), (*out_edi), t6, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t6, (uintptr_t)(&g_103b8374)));
        }
        t7 = ((void *)(*out_ecx));
        t8 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t7;
        edx = t8;
    }
    if (((int32_t)arg1->f_58) <= 0)
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102868cc;
    }
    edi = 0u;
    loc_4 = in_ebx;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_1028683e:;
    if ((arg1->f_54->a_0[(int32_t)((uint32_t)edi)].f_0_1 & 0x20u) == 0u)
    {
        eax = (uintptr_t)arg1->f_54;
        l_14.f_0 = (uintptr_t)(&arg_at_8);
        l_18.f_0 = (uintptr_t)(&arg_at_c);
        l_1c.f_0 = edi;
        l_20.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg_at_8);
        *out_edx = (uintptr_t)(&arg_at_c);
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t9 = (uint32_t)(sqmdDMBMatrixArraySave_inner_step((struct o_10286900_0 *)arg1, edi, (struct o_100013c0_t3 *)(&arg_at_c), (struct o_100013c0_t3 *)(&arg_at_8), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0xffffffffu)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            l_14.f_0 = (uintptr_t)(&g_103b8330);
            *out_ebx = (uintptr_t)arg1;
            {
                l_10.f_0 = l_10.f_0;
                sq_debug_printf(-24, (uintptr_t)(&g_103b8330), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8330));
            }
        }
        if (g_109a2788 == 0)
        {
            eax = arg3;
            ecx = arg2;
            edx = g_109a2788;
        }
        else
        {
            edx = g_109a2788;
            l_14.f_0 = edi;
            l_18.f_0 = arg2;
            l_1c.f_0 = arg3;
            l_20.f_0 = arg3;
            *out_eax = arg3;
            *out_ecx = arg2;
            {
                l_1c.f_0 = arg3;
                l_18.f_0 = arg2;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t12 = ((XI_AT(-36) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            l_20.f_0 = t12;
            l_24.f_0 = (uintptr_t)(&g_103b8308);
            l_28.f_0 = g_109a2788;
            *out_ebx = (uintptr_t)arg1;
            *out_eax = g_109a2788;
            *out_ecx = t13;
            t15 = g_109a2788;
            {
                l_20.f_0 = t12;
                l_1c.f_0 = arg3;
                l_18.f_0 = arg2;
                t16 = ((uint32_t)fn_10314d95(-44, (*out_ecx), t15, (uintptr_t)(&g_103b8308), (*out_ebx), (*out_edi), t14, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t15, (uintptr_t)(&g_103b8308)));
            }
            t17 = ((void *)(*out_ecx));
            t18 = (uint32_t)(*out_edx);
            eax = t16;
            ecx = (uintptr_t)t17;
            edx = t18;
        }
        l_14.f_0 = arg3;
        t19 = ((uint32_t)arg3 << 0x10u) | ((uint16_t)arg2);
        l_18.f_0 = t19;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    else
    {
        eax = (uintptr_t)arg1->f_54;
        l_14.f_0 = arg3;
        l_18.f_0 = 0xefbeddbau;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = ((void *)(*out_ecx));
    t21 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_58))
    {
        ecx = (uintptr_t)t20;
        edx = t21;
        edi = (uint32_t)edi + 1u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_1028683e;
    }
    ecx = (uintptr_t)t20;
    edx = t21;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_102868cc:;
    if (((int32_t)arg1->f_58) >= ((int32_t)arg1->f_5c))
    {
        eax = arg1->f_5c;
        goto L_102868ec;
    }
    eax = arg1->f_5c;
    esi = arg1->f_58;
L_102868d6:;
    l_14.f_0 = arg3;
    l_18.f_0 = 0xefbeddbau;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0xefbeddbau, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = ((void *)(*out_ecx));
    t23 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_5c))
    {
        eax = arg1->f_5c;
        ecx = (uintptr_t)t22;
        edx = t23;
        esi = (uint32_t)esi + 1u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_102868d6;
    }
    eax = arg1->f_5c;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_102868ec:;
    ebx = loc_4;
    ebp = loc_8;
    esi = loc_c;
    edi = loc_10;
L_102868f0:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef sq_debug_printf
#undef fn_10314d95
#undef arg_at_8
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBMatrixArraySave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) sqmdDMBMatrixArraySave((struct o_102867c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
