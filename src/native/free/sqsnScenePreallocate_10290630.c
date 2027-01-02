/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290630 */
#define XI_TYPED
#include "sqsnScenePreallocate_10290630.h"
#include "SqsnScene_LayerInit_1028efd0.h"
#include "sqMemPoolAlloc_10275da0.h"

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
void sqsnScenePreallocate(void *self, uintptr_t arg4, uintptr_t arg5, struct o_10290630_3 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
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
    uintptr_t t20;
    struct o_100224d0_v1129 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg2) <= 0)
    {
        eax = arg2;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (arg1->f_18 != 0)
        {
            *out_eax = arg2;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            {
                l_c.f_0 = in_edi;
                t4 = sq_debug_printf(-20, (uintptr_t)(&g_103baae0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baae0));
            }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t1 = (XI_AT(-32) sqMemPoolAlloc(0u, 0x7d0u, 1u, arg2 * 0xcu, (uintptr_t)(&g_103ba694), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            arg1->f_18 = t1;
            eax = t1;
            ecx = t2;
            edx = t3;
        }
    }
    if (((int32_t)arg3) > 0)
    {
        if (arg1->f_24 != 0)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                t10 = sq_debug_printf(-20, (uintptr_t)(&g_103baa98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baa98));
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
        else
        {
            *out_ecx = (uint32_t)arg3 * 0xcu;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t7 = (XI_AT(-32) sqMemPoolAlloc(0u, 0x7ddu, 1u, (uint32_t)arg3 * 0xcu, (uintptr_t)(&g_103ba694), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t8 = (uint32_t)(*out_ecx);
            t9 = (uint32_t)(*out_edx);
            arg1->f_24 = t7;
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        if (arg1->f_28 != 0)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                t16 = sq_debug_printf(-20, (uintptr_t)(&g_103baa50), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baa50));
            }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        else
        {
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (XI_AT(-32) sqMemPoolAlloc(0u, 0x7e6u, 1u, arg3, (uintptr_t)(&g_103ba694), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            arg1->f_28 = t13;
            eax = t13;
            ecx = t14;
            edx = t15;
        }
    }
    if (((int32_t)arg4) > 0)
    {
        if (arg1->f_48 != 0)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                t24 = sq_debug_printf(-20, (uintptr_t)(&g_103baa10), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103baa10));
            }
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
        }
        else
        {
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (XI_AT(-32) sqMemPoolAlloc(0u, 0x7f3u, 1u, (uint32_t)arg4 * 0x2cu, (uintptr_t)(&g_103ba694), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_ecx);
            arg1->f_48 = t19;
            arg1->f_44 = arg4;
            if (((int32_t)arg4) <= 0)
            {
                eax = t19;
                ecx = t20;
                edx = 0u;
            }
            else
            {
                eax = t19;
                edx = 0u;
                edi = 0u;
            L_10290712:;
                t21 = (struct o_100224d0_v1129 *)XI_NARROW(edi + (uint32_t)arg1->f_48);
                *out_ecx = (uintptr_t)t21;
                *out_edx = (uint32_t)edx;
                {
                    pnx_callee_eax = (*out_eax);
                    (SqsnScene_LayerInit((struct o_1028efd0_0 *)t21, &pnx_callee_eax, out_ecx), pnx_callee_eax);
                }
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (((int32_t)((uint32_t)t23 + 1u)) < ((int32_t)arg1->f_44))
                {
                    eax = arg1->f_44;
                    edx = (uint32_t)t23 + 1u;
                    edi = edi + 0x2cu;
                    goto L_10290712;
                }
                eax = arg1->f_44;
                ecx = t22;
                edx = (uint32_t)t23 + 1u;
            }
        }
    }
    if (((int32_t)arg5) <= 0)
    {
        goto L_102907dc;
    }
    if (arg1->f_40 != 0)
    {
        goto L_102907cf;
    }
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-32) sqMemPoolAlloc(0u, 0x805u, 1u, (uint32_t)arg5 * 0x30u, (uintptr_t)(&g_103ba694), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    arg1->f_40 = t27;
    arg1->f_34 = arg5;
    if (((int32_t)arg5) <= 0)
    {
        goto L_102907dc;
    }
    eax = 0u;
    ecx = 0u;
L_10290781:;
    *(uint32_t *)(eax + arg1->f_40) = 0u;
    *(uint32_t *)(eax + arg1->f_40 + 4) = 0u;
    *(uint32_t *)(eax + arg1->f_40 + 8) = 0u;
    *(uint32_t *)(eax + arg1->f_40 + 12) = 0xffffffffu;
    *(uint32_t *)(eax + arg1->f_40 + 16) = 0u;
    *(uint32_t *)(eax + arg1->f_40 + 20) = 0u;
    *(uint8_t *)(eax + arg1->f_40 + 36) = (uint8_t)0u;
    *(uint32_t *)(eax + arg1->f_40 + 24) = 0x40000000u;
    *(uint32_t *)(eax + arg1->f_40 + 40) = 0u;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)arg1->f_34))
    {
        eax = (uint32_t)eax + 0x30u;
        ecx = ((uint32_t)ecx) + 1u;
        goto L_10290781;
    }
    return;
L_102907cf:;
    {
        l_c.f_0 = in_edi;
        sq_debug_printf(-20, (uintptr_t)(&g_103ba9c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba9c8));
    }
L_102907dc:;
    return;
}

#undef sq_debug_printf
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnScenePreallocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) sqsnScenePreallocate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10290630_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
