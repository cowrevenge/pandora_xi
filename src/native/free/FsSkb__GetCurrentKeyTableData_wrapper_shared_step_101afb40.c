/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afb40 */
#define XI_TYPED
#include "FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40.h"

void FsSkb__GetCurrentKeyTableData_wrapper_shared_step(struct o_101afb40_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    switch ((uint32_t)param_2)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 4:
            param_2 = 0;
            if (param_1->a_0[9].f_0 != 1)
            {
                *out_eax = 1;
                return;
            }
            break;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 0xb:
            ;
        case 0xc:
            *out_eax = 1;
            return;
    }
    *out_eax = (uint32_t)((uint32_t)param_2 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__GetCurrentKeyTableData_wrapper_shared_step(a0, a1, a2) FsSkb__GetCurrentKeyTableData_wrapper_shared_step((struct o_101afb40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
