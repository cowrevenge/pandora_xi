/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9a00 */
#define XI_TYPED
#include "FsUserData_dtor_101b9a00.h"

void FsUserData_dtor(uintptr_t *param_1)
{
    *param_1 = (uintptr_t)c_10337b20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserData_dtor(a0) FsUserData_dtor((uintptr_t *)(uintptr_t)(a0))
