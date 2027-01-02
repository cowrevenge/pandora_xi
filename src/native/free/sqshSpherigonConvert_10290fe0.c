/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290fe0 */
#define XI_TYPED
#include "sqshSpherigonConvert_10290fe0.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqObject_Release_10285760.h"
#include "Sqgx_ResetCounter_102a3780.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxDlistEnd_1029b640.h"
#include "sqgxDlistNew_1029b5e0.h"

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
uintptr_t sqshSpherigonConvert(void *self, struct o_10290fe0_1 *arg1, struct o_10290fe0_2 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10290fe0_v124 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (arg2->f_0 != 0xa0009u)
    {
        ecx = (uintptr_t)self;
        goto L_10291009;
    }
    if (arg2->f_50 == 0u)
    {
        ecx = arg2->f_50;
        goto L_10291009;
    }
    ecx = arg2->f_50;
    l_8.f_0 = (uintptr_t)(&g_103bad58);
    {
        l_4.f_0 = in_esi;
        sq_debug_printf(-12, (uintptr_t)(&g_103bad58), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bad58));
    }
    return (uintptr_t)arg2;
L_10291009:;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_edi;
    if (arg1->f_98 == 0u)
    {
        edx = in_edx;
        esi = 0u;
        edi = (uintptr_t)arg2->f_34;
    }
    else
    {
        edi = (uintptr_t)arg2->f_34;
        if (((struct o_10290fe0_v19 *)edi)->f_58 != 0u)
        {
            edx = in_edx;
            esi = 2u;
        }
        else
        {
            eax = ((struct o_10290fe0_v19 *)edi)->f_58;
            l_10.f_0 = (uintptr_t)(&g_103bad30);
            *out_ecx = ecx;
            *out_edx = in_edx;
            {
                l_c.f_0 = in_edi;
                sq_debug_printf(-20, (uintptr_t)(&g_103bad30), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bad30));
            }
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
            esi = 2u;
        }
    }
    if (arg1->f_4c != 0)
    {
        if (((struct o_10290fe0_v33 *)edi)->f_5c != 0u)
        {
            esi = (uint32_t)esi | 4u;
        }
        else
        {
            eax = ((struct o_10290fe0_v33 *)edi)->f_5c;
            esi = (uint32_t)esi | 4u;
            l_10.f_0 = (uintptr_t)(&g_103bad0c);
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                sq_debug_printf(-20, (uintptr_t)(&g_103bad0c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bad0c));
            }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
    }
    if (arg1->f_a8 != 0u)
    {
        if (((struct o_10290fe0_v33 *)edi)->f_60 != 0u)
        {
            esi = (uint32_t)esi | 1u;
        }
        else
        {
            eax = ((struct o_10290fe0_v33 *)edi)->f_60;
            esi = (uint32_t)esi | 1u;
            l_10.f_0 = (uintptr_t)(&g_103bace4);
            *out_ecx = ecx;
            {
                l_c.f_0 = in_edi;
                sq_debug_printf(-20, (uintptr_t)(&g_103bace4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bace4));
            }
            t5 = (*out_ecx);
            ecx = t5;
        }
    }
    l_10.f_0 = (uint32_t)((uint32_t)(((int32_t)esi) >> 0x1fu));
    l_14.f_0 = esi;
    *out_eax = esi;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
    t6 = ((XI_AT(-24) sqgxContext_SelectShaderMode(esi, (uint32_t)(((int32_t)esi) >> 0x1fu), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) sqgxDlistNew(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    l_18.f_0 = 4u;
    l_1c.f_0 = (uintptr_t)arg2;
    *out_ecx = t9;
    *out_edx = t10;
    (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, (uintptr_t)arg2), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (XI_AT(-32) sqgxDlistEnd(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct o_1029b640_9 *)reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    (Sqgx_ResetCounter(&pnx_callee_eax), pnx_callee_eax);
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-32) SqshDispList_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10290fe0_v124 *)pnx_callee_eax));
    }
    t18->f_44 = t13;
    l_20.f_0 = (uintptr_t)(&arg2->p_14);
    l_24.f_0 = (uintptr_t)(&t18->p_14);
    *out_ecx = (uintptr_t)(&arg2->p_14);
    *out_edx = (uintptr_t)(&t18->p_14);
    {
        pnx_callee_eax = (*out_eax);
        (SqBounds_Copy((uintptr_t)(&t18->p_14), (uintptr_t)(&arg2->p_14), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    (XI_AT(-44) SqObject_Release((*out_edx), (uintptr_t)(&arg_at_8), out_ecx, out_edx));
    return (uintptr_t)t18;
}

#undef sq_debug_printf
#undef arg_at_8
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
#define sqshSpherigonConvert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) sqshSpherigonConvert((void *)(uintptr_t)(a0), (struct o_10290fe0_1 *)(uintptr_t)(a1), (struct o_10290fe0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
