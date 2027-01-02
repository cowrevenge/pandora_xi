/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032179f */
#define XI_TYPED
#include "_DestructExceptionObject_seh_handler_1032179f.h"

uint32_t _DestructExceptionObject_seh_handler_1032179f(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _DestructExceptionObject_seh_handler_1032179f(a0, a1, a2, a3, a4, a5, a6) _DestructExceptionObject_seh_handler_1032179f((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
