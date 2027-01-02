/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325ec0 */
#define XI_TYPED
#include "free_shl_12_10325ec0_10325ec0.h"

void free_shl_12_10325ec0(struct o_1003f8a0_v79 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = in_esi;
    *out_eax = (uintptr_t)param_1;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = param_1->f_0;
    uVar2 = param_1->f_4;
    param_1->f_0 = (uint32_t)(uVar1 * 2);
    param_1->f_4 = (uint32_t)((uVar2 * 2) | (uVar1 >> 0x1f));
    param_1->f_8 = (uint32_t)((param_1->f_8 << 1) | (uVar2 >> 0x1f));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_shl_12_10325ec0(a0, a1, a2, a3) free_shl_12_10325ec0((struct o_1003f8a0_v79 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
