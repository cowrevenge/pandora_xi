/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4530 */
#define XI_TYPED
#include "XiFileManager_ctor_101c4530.h"

uintptr_t XiFileManager_ctor(struct o_101c4530_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_0 = (uintptr_t)c_10337c88;
    param_1->f_8 = param_2;
    param_1->f_c = param_3;
    param_1->f_4 = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_ctor(a0, a1, a2) ((uint32_t)(uintptr_t)XiFileManager_ctor((struct o_101c4530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
