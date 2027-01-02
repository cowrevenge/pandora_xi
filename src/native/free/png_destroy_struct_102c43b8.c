/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c43b8 */
#define XI_TYPED
#include "png_destroy_struct_102c43b8.h"
#include "png_destroy_struct_2_102c43c9.h"

void png_destroy_struct(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-16) png_destroy_struct_2(((void *)(*out_ecx)), param_1, 0, 0, in_eax, 0u, (*out_edx))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_destroy_struct(a0, a1, a2, a3, a4) (XI_SP(a2) png_destroy_struct((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
