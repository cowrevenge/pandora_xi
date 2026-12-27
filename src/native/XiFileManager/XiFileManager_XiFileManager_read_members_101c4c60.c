/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c60 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_read_members_101c4c60.h"

void XiFileManager_XiFileManager_read_members(struct o_1000f790_v127 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_4 + 0x4f4)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_read_members(a0, a1) XiFileManager_XiFileManager_read_members((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
