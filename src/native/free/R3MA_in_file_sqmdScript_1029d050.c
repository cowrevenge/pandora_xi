/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029d050 */
#define XI_TYPED
#include "R3MA_in_file_sqmdScript_1029d050.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemRealloc_10275eb0.h"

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
uint32_t R3MA_in_file_sqmdScript(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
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
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct x_menu_conf1 **t12;
    uintptr_t t13;
    uint32_t t14;
    struct x_menu_conf1 *t15;
    struct o_1029d050_v58 *t16;
    uintptr_t t17;
    uintptr_t *t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_1029d080;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc974);
        t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bc9a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9a4));
    }
    return (uint32_t)t4 & 0xffffff00u;
L_1029d080:;
    if (arg2 != 0)
    {
        goto L_1029d0ae;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc974);
        t5 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        t8 = sq_debug_printf(-28, (uintptr_t)(&g_103bc9b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9b8));
    }
    return (uint32_t)t8 & 0xffffff00u;
L_1029d0ae:;
    t9 = (g_109a2854 * 4u) + 4u;
    *out_edx = in_edx;
    t10 = (uintptr_t)g_109a284c;
    t11 = g_109a2854;
    t12 = ((struct x_menu_conf1 **)(XI_AT(-36) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0x16du, t9, (uintptr_t)(&g_103bc974), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t10, t9, (uintptr_t)(&g_103bc974), 0x16du, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    g_109a284c = (struct o_1029d050_v58 *)t12;
    t15 = (XI_AT(-48) sqMemPoolAlloc_wrapper(arg1, (uintptr_t)(&g_103bc974), 0x16eu, 0u, reg_ebp, reg_ebx, (*out_edx), out_edx));
    t16 = g_109a284c;
    t16->a_0[(int32_t)t11] = t15;
    *out_edx = (uintptr_t)g_109a2850;
    t17 = (uintptr_t)g_109a2850;
    {
        l_2c.f_0 = arg1;
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x16eu;
        l_20.f_0 = t10;
        l_1c.f_0 = t9;
        t18 = ((uintptr_t *)(XI_AT(-64) sqMemRealloc(0u, (struct o_102751f0_9 *)t16, (void *)(intptr_t)0x16fu, t9, (uintptr_t)(&g_103bc974), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t17, t9, (uintptr_t)(&g_103bc974), 0x16fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    g_109a2850 = t18;
    t21 = (uintptr_t)(XI_AT(-76) sqMemPoolAlloc_wrapper(arg2, (uintptr_t)(&g_103bc974), 0x170u, 0u, reg_ebp, reg_ebx, (*out_edx), out_edx));
    g_109a2850[(int32_t)t11] = t21;
    t22 = g_109a2854 + 1u;
    g_109a2854 = t22;
    return (t22 & 0xffffff00u) | ((uint8_t)(t22 | 0xffu));
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define R3MA_in_file_sqmdScript(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) R3MA_in_file_sqmdScript((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
