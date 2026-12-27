/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc720 */
#define XI_TYPED
#include "FsWordCompletion__clearAllData_101bc720.h"

void FsWordCompletion__clearAllData(struct o_10009710_1 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if (((int32_t)param_1->f_c) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_101907d0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)(*out_eax));
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion__clearAllData(a0, a1, a2, a3) (XI_SP(a1) FsWordCompletion__clearAllData((struct o_10009710_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
