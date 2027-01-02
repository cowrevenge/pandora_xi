/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f370 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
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
void sqsnSceneAddShadowLight(struct o_102789b0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)(*(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(arg1->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg2) >> 0x10u))) * XI_BY(44, 56))) + XI_BY(0x44, 0x54) + ((int32_t)((uint32_t)arg2 & 0x7fffu)) * XI_BY(144, 164)))) < 8)
    {
        eax = (uintptr_t)(((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(arg1->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg2) >> 0x10u))) * XI_BY(44, 56))) + ((int32_t)((uint32_t)arg2 & 0x7fffu)) * XI_BY(144, 164)));
        ecx = *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(arg1->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg2) >> 0x10u))) * XI_BY(44, 56))) + XI_BY(0x44, 0x54) + ((int32_t)((uint32_t)arg2 & 0x7fffu)) * XI_BY(144, 164));
        goto L_1028f3c4;
    }
    eax = (uintptr_t)(((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(arg1->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg2) >> 0x10u))) * XI_BY(44, 56))) + ((int32_t)((uint32_t)arg2 & 0x7fffu)) * XI_BY(144, 164)));
    ecx = *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(arg1->f_48) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg2) >> 0x10u))) * XI_BY(44, 56))) + XI_BY(0x44, 0x54) + ((int32_t)((uint32_t)arg2 & 0x7fffu)) * XI_BY(144, 164));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = ((uint32_t)(((int32_t)arg2) >> 0x10u)) * 0xbu;
    {
        l_8.f_0 = (uintptr_t)(&g_103ba694);
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_c.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-20, (uintptr_t)(&g_103ba984), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba984));
    }
    return;
L_1028f3c4:;
    ((struct o_102737d0_v5 *)eax)->a_48[(int32_t)ecx] = arg3;
    t4 = ((struct o_102737d0_v5 *)eax)->f_44 + 1u;
    ((struct o_102737d0_v5 *)eax)->f_44 = t4;
    return;
}

#undef sq_debug_printf
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneAddShadowLight(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqsnSceneAddShadowLight((struct o_102789b0_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
