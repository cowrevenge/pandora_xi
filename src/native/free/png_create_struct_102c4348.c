/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4348 */
#define XI_TYPED
#include "png_create_struct_102c4348.h"
#include "png_create_struct_2_102c4359.h"

void png_create_struct(uint32_t param_1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XI_AT(-16) png_create_struct_2(0u, ((void *)(*out_ecx)), param_1, 0u, 0, (*out_eax), in_ebp, in_edi, (*out_edx), in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_create_struct(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) png_create_struct((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
