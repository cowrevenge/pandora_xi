/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292320 */
#define XI_TYPED
#include "sqIORead_10292320.h"
#include "fn_103121bf_103121bf.h"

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
/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
uintptr_t sqIORead(uintptr_t self, struct o_100de9a0_0 *arg4, struct o_100da750_v752 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    if (arg4 != 0)
    {
        goto L_10292352;
    }
    *out_eax = (uintptr_t)arg4;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bb100);
        t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bb1f8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb1f8));
    }
    return 0u;
L_10292352:;
    if (arg1 != 0)
    {
        goto L_10292381;
    }
    *out_eax = (uintptr_t)arg4;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bb100);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103b464c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b464c));
    }
    return 0u;
L_10292381:;
    if (arg2 == 0)
    {
        goto L_102923f0;
    }
    if (arg3 == 0)
    {
        goto L_102923f0;
    }
    *out_ecx = self;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t7 = ((XI_AT(-36) fn_103121bf((uintptr_t)arg1, arg2, arg3, (uintptr_t)arg4, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (t7 == 0)
    {
        edi = t7;
    }
    else
    {
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        edi = t7;
        if (g_109f826a != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_109f826a;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            sqIOSwapBytes(-32, (uintptr_t)((void *)(*out_ecx)), arg2, (*out_eax), (*out_edx), (uintptr_t)arg1, arg3, &pnx_callee_eax, out_ecx, out_edx);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            ecx = t10;
            edx = t11;
        }
        if (edi != arg3)
        {
            if ((arg4->f_c & 0x20u) != 0u)
            {
                *out_eax = (uintptr_t)arg4;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_18.f_0 = (uintptr_t)(&g_103bb100);
                    t12 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
                }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                {
                    l_24.f_0 = arg3;
                    sq_debug_printf(-44, (uintptr_t)(&g_103bb1d4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb1d4));
                }
            }
        }
    }
    return edi;
L_102923f0:;
    *out_eax = (uintptr_t)arg4;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bb100);
        t15 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bb1a8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb1a8));
    }
    return 0u;
}

#undef sq_debug_printf
#undef sqIOSwapBytes
#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqIORead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) sqIORead((uintptr_t)(uintptr_t)(a0), (struct o_100de9a0_0 *)(uintptr_t)(a1), (struct o_100da750_v752 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
