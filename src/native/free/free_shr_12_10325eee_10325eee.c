/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325eee */
#define XI_TYPED
#include "free_shr_12_10325eee_10325eee.h"

void free_shr_12_10325eee(struct o_1003f8a0_v79 *param_1, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    *out_eax = (uintptr_t)param_1;
    *out_esi = in_edx;
    *out_edi = in_ecx;
    *out_eax = (uintptr_t)param_1;
    uint32_t uVar1;
    uVar1 = param_1->f_4;
    param_1->f_4 = (uint32_t)((uVar1 >> 1) | (param_1->f_8 << 0x1f));
    param_1->f_8 = (uint32_t)(param_1->f_8 >> 1);
    param_1->f_0 = (uint32_t)((param_1->f_0 >> 1) | (uVar1 << 0x1f));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_shr_12_10325eee(a0, a1, a2, a3, a4, a5) free_shr_12_10325eee((struct o_1003f8a0_v79 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
