/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196040 */
#define XI_TYPED
#include "FsConfig_fn_10196040_10196040.h"
#include "SetChatFilterValue_10193bc0.h"

void FsConfig_fn_10196040(struct o_10196040_0 *param_1, uintptr_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    if (((int32_t)param_1->a_0[2].f_0 == param_2) && ((param_1->f_28 & 1) == 0))
    {
        *out_eax = 0xffffffff;
        return;
    }
    if ((((int32_t)param_1->a_0[7].f_0) != (-1)) && ((((int32_t)param_2) < ((int32_t)((int32_t)param_1->a_0[6].f_0))) || (((int32_t)((int32_t)param_1->a_0[7].f_0)) < ((int32_t)param_2))))
    {
        param_2 = (int32_t)param_1->a_0[8].f_0;
    }
    param_1->a_0[2].f_0 = param_2;
    if (((int32_t)param_1->a_0[9].f_0) != 0)
    {
        ((XI_AT(-12) SetChatFilterValue(0u, (void *)(*out_ecx), param_1->a_0[1].f_0, param_1->a_0[2].f_0, param_1->a_0[2].f_0, in_edi, (*out_edx), in_esi, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_10196040(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsConfig_fn_10196040((struct o_10196040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
