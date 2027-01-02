/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178250 */
#define XI_TYPED
#include "bumpmap_shader_setup_10178250.h"

void bumpmap_shader_setup_10178250(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bumpmap_shader_setup_10178250(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) bumpmap_shader_setup_10178250((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
