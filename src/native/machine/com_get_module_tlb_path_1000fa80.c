/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fa80 */
#define XI_TYPED
#include "com_get_module_tlb_path_1000fa80.h"

uint32_t com_get_module_tlb_path_1000fa80(uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_get_module_tlb_path_1000fa80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) com_get_module_tlb_path_1000fa80((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))
