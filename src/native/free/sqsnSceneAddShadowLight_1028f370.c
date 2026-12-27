/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f370 */
#define XI_TYPED
#include "sqsnSceneAddShadowLight_1028f370.h"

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
void sqsnSceneAddShadowLight(struct o_1028f370_0 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)].f_44) < 8)
    {
        eax = (uintptr_t)(&arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)]);
        ecx = arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)].f_44;
        goto L_1028f3c4;
    }
    eax = (uintptr_t)(&arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)]);
    ecx = arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)].f_44;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = ((uint32_t)(((int32_t)arg2) >> 0x10u)) * 0xbu;
    t1 = sq_debug_printf(-12, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    sq_debug_printf(-16, (uintptr_t)(&g_103ba984), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba984));
    return;
L_1028f3c4:;
    ((struct o_1028f370_v26 *)eax)->a_48[(int32_t)ecx] = arg3;
    t4 = ((struct o_1028f370_v26 *)eax)->f_44 + 1u;
    ((struct o_1028f370_v26 *)eax)->f_44 = t4;
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneAddShadowLight(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqsnSceneAddShadowLight((struct o_1028f370_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
