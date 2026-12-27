/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d670 */
#define XI_TYPED
#include "SqmoUtil_MarkSlot_1027d670.h"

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
void SqmoUtil_MarkSlot(uint8_t *param_1, uintptr_t param_2, uintptr_t param_3, uint8_t *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    if (((uint32_t)param_3 < 0) || ((uint32_t)param_2 <= (uint32_t)param_3))
    {
        *out_eax = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-16, (uintptr_t)(((struct o_103b45b4 *)&g_103b4548.f_6c)), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(((struct o_103b45b4 *)&g_103b4548.f_6c)));
    }
    else
    {
        iVar1 = 0;
        param_1[(int32_t)((uint32_t)param_3)] = (uint8_t)0xff;
        *param_4 = (uint8_t)0;
        if (0 < (uint32_t)param_2)
        {
            do
            {
                if (((int8_t)param_1[(int32_t)iVar1]) == '\0')
                {
                    *param_4 = (uint8_t)0xff;
                    return;
                }
                iVar1 = iVar1 + 1;
            }
            while (iVar1 < (uint32_t)param_2);
            return;
        }
    }
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoUtil_MarkSlot(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoUtil_MarkSlot((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
