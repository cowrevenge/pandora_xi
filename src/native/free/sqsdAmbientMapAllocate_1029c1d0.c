/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c1d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqsdAmbientMapAllocate_1029c1d0.h"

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
void sqsdAmbientMapAllocate(struct o_10284b40_t32 *param_1, struct o_1000d950_0 *param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d2;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_aec;
    if (t1 != 0xau)
    {
        eax = g_1099d200;
    }
    else
    {
        eax = g_1099d200;
        {
            l_4.f_0 = 0xau;
            sq_debug_printf(-12, (uintptr_t)(&g_103bc744), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc744));
        }
        eax = g_1099d200;
    }
    d2 = (double)xi_as_f32((uint32_t)param_3);
    *(float *)((unsigned char *)((struct o_1029c1d0_v5 *)eax) + XI_BY(0xa4c, 0xc34) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_1029c1d0_v5 *)eax) + XI_BY(0xaec, 0xd74))))) * XI_BY(4, 8)) = (float)((float)d2);
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_a74[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec)].f_0 = param_2->f_0;
    t3 = param_2->f_4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_a74[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec)].f_4 = t3;
    t4 = param_2->f_8;
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_a74[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec)].f_8 = t4;
    *(struct o_1029bf70_v2 **)((unsigned char *)g_1099d200 + XI_BY(0xaf0, 0xd7c) + ((int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec)) * XI_BY(4, 8)) = (struct o_1029bf70_v2 *)param_1;
    t5 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_aec = (uint32_t)(t5 + 1u);
    reg_esi = in_esi;
    return;
}

#undef sq_debug_printf
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAmbientMapAllocate(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqsdAmbientMapAllocate((struct o_10284b40_t32 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
