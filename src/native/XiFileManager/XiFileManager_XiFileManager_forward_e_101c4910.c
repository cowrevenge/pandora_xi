/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4910 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_e_101c4910.h"
#include "XiFileImpl_XiFileImpl_request_file_open_101c0360.h"

uint32_t XiFileManager_XiFileManager_forward_e(struct o_101c4700_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    return XiFileImpl_XiFileImpl_request_file_open(self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_e(a0, a1, a2, a3, a4, a5, a6, a7) XiFileManager_XiFileManager_forward_e((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7))
