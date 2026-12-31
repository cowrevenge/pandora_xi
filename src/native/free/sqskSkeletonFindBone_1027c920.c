/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c920 */
#define XI_TYPED
#include "sqskSkeletonFindBone_1027c920.h"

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
void sqskSkeletonFindBone(struct o_1027c720_1 *param_1, struct o_1005e310_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    uintptr_t iVar2;
    if (((int32_t)param_2->f_68) != 0)
    {
        iVar1 = 0;
        if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_28)))
        {
            iVar2 = (uint32_t)((uint32_t)((int32_t)param_1->f_20));
            do
            {
                if (iVar2 == (uintptr_t)param_2)
                {
                    *out_eax = iVar1;
                    return;
                }
                iVar1 = iVar1 + 1;
                iVar2 = (uint32_t)iVar2 + 0xf8;
            }
            while (((int32_t)iVar1) < ((int32_t)((int32_t)param_1->f_28)));
        }
        *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-24, (uintptr_t)(&g_103b44fc), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b44fc));
    }
    *out_eax = 0;
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeletonFindBone(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqskSkeletonFindBone((struct o_1027c720_1 *)(uintptr_t)(a0), (struct o_1005e310_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
