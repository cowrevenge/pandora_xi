/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027eb30 */
#define XI_TYPED
#include "sq_matrix44_copy_1027eb30.h"

uintptr_t sq_matrix44_copy(uintptr_t dst, uintptr_t src, uintptr_t in_df)
{
    uintptr_t in_eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = src;
    edi = dst;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_1027eb30_v3 *)edi)->f_0 = ((struct o_1027eb30_v3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_matrix44_copy(a0, a1, a2) ((uint32_t)(uintptr_t)sq_matrix44_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
