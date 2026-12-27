/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3647 */
#define XI_TYPED
#include "png_reset_crc_102c3647.h"

/* not converted yet: crc32 */
#ifdef XI_JUDGE32
#include "crc32_102c6fe0.h"
#define crc32(a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(crc32)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t crc32(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#endif
void png_reset_crc(struct o_102167a0_pnx_callee_ecx *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = 0u;
    uint32_t uVar1;
    uVar1 = ((uint32_t)crc32((uint32_t)(*out_ecx), (*out_eax), (*out_eax), (*out_eax), (*out_eax), out_edx, 0u, 0u, (*out_eax)));
    param_1->f_110 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_reset_crc(a0, a1, a2, a3, a4) png_reset_crc((struct o_102167a0_pnx_callee_ecx *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
