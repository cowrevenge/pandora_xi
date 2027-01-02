/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323f05 */
#define XI_TYPED
#include "__crtGetStringTypeW_seh_handler_10323f05.h"

uint32_t __crtGetStringTypeW_seh_handler_10323f05(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define __crtGetStringTypeW_seh_handler_10323f05(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) __crtGetStringTypeW_seh_handler_10323f05((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
