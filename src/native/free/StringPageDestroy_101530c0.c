/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101530c0 */
#define XI_TYPED
#include "StringPageDestroy_101530c0.h"
#include "TargetMenu_GetEntryPtr_10153090.h"

uintptr_t StringPageDestroy(void *self, uintptr_t arg2, uintptr_t in_eax, struct o_101530c0_4 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_101530c0_4 *edx;
    if (((int16_t)arg_0x4->f_a_2) >= 2)
    {
        edx = arg_0x4;
        goto L_101530d4;
    }
    edx = arg_0x4;
    arg_0x4 = edx;
    *out_edx = (uintptr_t)edx;
    return (TargetMenu_GetEntryPtr((struct o_10153090_0 *)arg_0x4, arg2, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
L_101530d4:;
    if (((int32_t)arg2) < 0)
    {
        goto L_101530f5;
    }
    if (((int32_t)arg2) >= ((int32_t)edx->f_24))
    {
        goto L_101530f5;
    }
    eax = edx->f_24;
    *out_edx = (uintptr_t)edx;
    return (uintptr_t)(&((struct o_n22247 *)&edx->a_38[(int32_t)((uint32_t)eax)])->a_0_1[(int32_t)(edx->a_38[(int32_t)((uint32_t)arg2)].f_0_4)]);
L_101530f5:;
    *out_edx = (uintptr_t)edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringPageDestroy(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)StringPageDestroy((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101530c0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
