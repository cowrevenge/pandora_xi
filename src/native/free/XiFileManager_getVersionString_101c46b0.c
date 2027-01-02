/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiFileManager_getVersionString_101c46b0.h"

void XiFileManager_getVersionString(struct o_101c46b0_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = ((uintptr_t)(((unsigned char *)param_1 + XI_BY(0x10, 0x20))) & -(param_1->f_10_1 != 0u));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getVersionString(a0, a1) XiFileManager_getVersionString((struct o_101c46b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
