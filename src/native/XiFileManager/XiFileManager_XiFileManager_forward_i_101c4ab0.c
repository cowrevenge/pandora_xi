/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ab0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_i_101c4ab0.h"
#include "XiFileImpl_XiFileImpl_check_request_done_second_101c19a0.h"

uint32_t XiFileManager_XiFileManager_forward_i(struct o_101c4a00_0 *self, uint32_t in_eax, struct o_101c2030_3 *in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    return (XI_AT(0) XiFileImpl_XiFileImpl_check_request_done_second((struct o_101c1530_0 *)in_edx, (uintptr_t)self->f_4, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_i(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_XiFileManager_forward_i((struct o_101c4a00_0 *)(uintptr_t)(a0), (a1), (struct o_101c2030_3 *)(uintptr_t)(a2)))
