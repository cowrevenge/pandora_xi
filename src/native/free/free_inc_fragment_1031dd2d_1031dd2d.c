/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031dd2d */
#define XI_TYPED
#include "free_inc_fragment_1031dd2d_1031dd2d.h"
#include "free_ungetc_lk_1032466a_1032466a.h"

uintptr_t free_inc_fragment_1031dd2d(uintptr_t param1, uintptr_t param2, uintptr_t edx, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if (param1 == 0xFFFFFFFFu)
    {
        *out_edx = (*out_edx);
        return in_eax;
    }
    uintptr_t eax = (XI_AT(-12) free_ungetc_lk_1032466a(param1, (struct o_1032466a_1 *)param2, eax, (*out_edx), out_edx));
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_inc_fragment_1031dd2d(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) free_inc_fragment_1031dd2d((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
