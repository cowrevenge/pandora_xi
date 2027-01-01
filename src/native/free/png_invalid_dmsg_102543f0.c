/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102543f0 */
#define XI_TYPED
#include "png_invalid_dmsg_102543f0.h"

uint32_t png_invalid_dmsg(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    g_10669428 = (uint8_t)(param_1 >> 0x18u);
    g_1066942c = 0;
    g_10669430 = 0u;
    g_10669434 = 0u;
    XI_CALL_AT(-4, (uintptr_t)c_10254480, 0x2u, (uintptr_t)0u, (uintptr_t)(&g_10669428), (uintptr_t)0u, 2u, (uintptr_t)(&g_10389d9c), (uintptr_t)0u);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_invalid_dmsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) png_invalid_dmsg((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
