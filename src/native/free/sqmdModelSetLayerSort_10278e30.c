/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10278e30 */
#define XI_TYPED
#include "sqmdModelSetLayerSort_10278e30.h"
#include "sqmdModelValidate_10277a70.h"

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
void sqmdModelSetLayerSort(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1026ea20_v195 *esi;
    struct o_1026ea20_v195 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_1026ea20_v195 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) sqmdModelValidate((uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        esi = t1;
        goto L_10278e6f;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        t5 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c), (uintptr_t)(&g_103b37ec));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x8 = (uintptr_t)(&g_103b3c14);
    arg_0x4 = (uintptr_t)(&g_103b3ae4);
    *out_edx = t7;
    {
        *out_ecx = t6;
        *out_edx = t7;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4, arg_0x8);
    }
    return;
L_10278e6f:;
    if (((uint32_t)arg_0x8) != 0xffffffffu)
    {
        eax = (uint32_t)arg_0x8;
        goto L_10278e8b;
    }
    t8 = (uint32_t)esi->f_a8 ^ 0x8000u;
    esi->f_a8 = t8;
    return;
L_10278e8b:;
    if (((uint32_t)eax) == 0u)
    {
        eax = esi->f_a8;
        goto L_10278ea0;
    }
    eax = esi->f_a8;
    t9 = ((uint32_t)eax & 0xffff00ffu) | (((uint8_t)(((uint32_t)eax >> 8u) | 0x80u)) << 8u);
    esi->f_a8 = t9;
    return;
L_10278ea0:;
    t10 = ((uint32_t)eax & 0xffff00ffu) | ((((uint32_t)eax >> 8u) & 0x7fu) << 8u);
    esi->f_a8 = t10;
    return;
}

#undef sq_debug_printf
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelSetLayerSort(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) sqmdModelSetLayerSort((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
