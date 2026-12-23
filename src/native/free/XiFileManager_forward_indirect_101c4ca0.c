/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_forward_indirect_101c4ca0.h"
#include "XiFileImpl_XiFileImpl_request_install_path_read_101c2a80.h"

uint32_t XiFileManager_forward_indirect(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
(void)arg1; (void)arg2; (void)arg3;
    const uint32_t new_ecx = xi_ld32(self + (4));
    return XiFileImpl_XiFileImpl_request_install_path_read(XI_CAST(struct XiFileImpl *, new_ecx), arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edx);
    return 0u;
}
