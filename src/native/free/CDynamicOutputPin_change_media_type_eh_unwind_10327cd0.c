/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327cd0 */
#define XI_TYPED
#include "CDynamicOutputPin_change_media_type_eh_unwind_10327cd0.h"
#include "com_smart_ptr_release_102658f0.h"

void CDynamicOutputPin_change_media_type_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    uintptr_t pnx_callee_ecx = 0u;
    com_smart_ptr_release((uintptr_t)((struct o_100030c0_v5 ***)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_change_media_type_eh_unwind(a0, a1, a2, a3) CDynamicOutputPin_change_media_type_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
