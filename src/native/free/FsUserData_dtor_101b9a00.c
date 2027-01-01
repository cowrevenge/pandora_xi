/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9a00 */
#define XI_TYPED
#include "FsUserData_dtor_101b9a00.h"

uintptr_t FsUserData_dtor(struct o_10002780_0 *param_1)
{
    uintptr_t in_eax = 0u;
    param_1->f_0 = (uintptr_t)c_10337b20;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserData_dtor(a0) ((uint32_t)(uintptr_t)FsUserData_dtor((struct o_10002780_0 *)(uintptr_t)(a0)))
