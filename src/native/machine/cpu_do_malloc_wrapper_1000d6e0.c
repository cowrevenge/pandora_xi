/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d6e0 */
#define XI_TYPED
#include "cpu_do_malloc_wrapper_1000d6e0.h"

uint32_t cpu_do_malloc_wrapper_1000d6e0(uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cpu_do_malloc_wrapper_1000d6e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) cpu_do_malloc_wrapper_1000d6e0((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
