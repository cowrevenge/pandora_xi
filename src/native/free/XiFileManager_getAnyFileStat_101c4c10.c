/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c10 */
#define XI_TYPED
#include "XiFileManager_getAnyFileStat_101c4c10.h"

uintptr_t XiFileManager_getAnyFileStat(struct o_1000f790_v127 *self)
{
    uint32_t new_self = self->f_4;
    return XI_CALL((uintptr_t)c_101c25d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getAnyFileStat(a0) ((uint32_t)(uintptr_t)XiFileManager_getAnyFileStat((struct o_1000f790_v127 *)(uintptr_t)(a0)))
