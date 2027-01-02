/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327cb0 */
#define XI_TYPED
#include "CDynamicOutputPin_change_output_format_eh_unwind_10327cb0.h"
#include "CMediaType_dtor_1026a140.h"

void CDynamicOutputPin_change_output_format_eh_unwind(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    XI_ENTER
    (XI_AT(0) CMediaType_dtor(((struct o_10262a10_4 *)(*out_ecx)), in_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_change_output_format_eh_unwind(a0, a1, a2, a3, a4) (XI_SP(a1) CDynamicOutputPin_change_output_format_eh_unwind((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
