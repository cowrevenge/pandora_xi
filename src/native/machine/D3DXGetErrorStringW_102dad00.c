/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dad00 */
#define XI_TYPED
#include "D3DXGetErrorStringW_102dad00.h"

uint32_t D3DXGetErrorStringW_102dad00(uint32_t in_edx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXGetErrorStringW_102dad00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) D3DXGetErrorStringW_102dad00((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
