/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqMemPoolRegister_10275b80.h"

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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void sqMemPoolRegister(void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)arg2 & 0xfu) == 0u)
    {
        goto L_10275bd7;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_14.f_0 = arg2;
        t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b2b28), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2b28));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    ebx = arg2;
    edi = arg3;
L_10275ba0:;
    if ((((uint32_t)ebx + 1u) & 0xfu) != 0u)
    {
        ebx = (uint32_t)ebx + 1u;
        edi = (uint32_t)edi - 1u;
        goto L_10275ba0;
    }
    ebx = (uint32_t)ebx + 1u;
    edi = (uint32_t)edi - 1u;
    if (edi != 0)
    {
        goto L_10275bbc;
    }
    {
        l_c.f_0 = in_edi;
        sq_debug_printf(-20, (uintptr_t)(&g_103b2b0c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2b0c));
    }
    return;
L_10275bbc:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = ebx;
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b2af4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2af4));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        l_18.f_0 = edi;
        sq_debug_printf(-32, (uintptr_t)(&g_103b2adc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2adc));
    }
    t7 = (*out_edx);
    edx = t7;
L_10275bdb:;
    if ((*(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)((uint32_t)arg1)) * XI_BY(96, 192))) == 0)
    {
        goto L_10275c04;
    }
    ecx = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)((uint32_t)arg1)) * XI_BY(96, 192));
    {
        l_10.f_0 = arg1;
        sq_debug_printf(-24, (uintptr_t)(&g_103b2aa8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2aa8));
    }
    return;
L_10275bd7:;
    edx = in_edx;
    ebx = arg2;
    edi = arg3;
    goto L_10275bdb;
L_10275c04:;
    t8 = (uintptr_t)((r_1099cef8 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg1)) * XI_BY(96, 192)));
    g_1099cef8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 = edi;
    {
        l_10.f_0 = arg4;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), t8, (uintptr_t)(&g_103b2aa0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t8, (uintptr_t)(&g_103b2aa0)));
    }
    t9 = g_1099cef8.a_0[(int32_t)((uint32_t)arg1)].f_0_4;
    *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)((uint32_t)arg1)) * XI_BY(96, 192)) = ebx;
    *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)((uint32_t)arg1)) * XI_BY(96, 192)) = ebx;
    *(uintptr_t *)(r_1099cef8 + XI_BY(0x5c, 0xb8) + ((int32_t)((uint32_t)arg1)) * XI_BY(96, 192)) = (uintptr_t)(((unsigned char *)ebx + ((int32_t)((uint32_t)t9))));
    return;
}

#undef sq_debug_printf
#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPoolRegister(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) sqMemPoolRegister((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
