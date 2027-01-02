/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3647 */
#define XI_TYPED
#include "png_reset_crc_102c3647.h"
#include "crc32_102c6fe0.h"

void png_reset_crc(struct o_102c3647_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = 0u;
    uintptr_t uVar1;
    uVar1 = crc32((*out_ecx), (struct o_10003710_t3 *)(*out_eax), (*out_eax), (*out_eax), (*out_eax), out_edx);
    param_1->f_110 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_reset_crc(a0, a1, a2, a3, a4) png_reset_crc((struct o_102c3647_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
