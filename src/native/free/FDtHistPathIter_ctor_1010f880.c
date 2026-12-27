/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f880 */
#define XI_TYPED
#include "FDtHistPathIter_ctor_1010f880.h"

void FDtHistPathIter_ctor(uintptr_t *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *param_1 = (uintptr_t)c_10332e94;
    if ((param_2 & 1) != 0)
    {
        XI_CALL_AT(0, (uintptr_t)c_101086b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistPathIter_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FDtHistPathIter_ctor((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
