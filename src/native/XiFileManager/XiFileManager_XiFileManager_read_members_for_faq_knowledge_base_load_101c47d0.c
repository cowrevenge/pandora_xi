/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c47d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"
#include "XiFileImpl_fn_101bf710_101bf710.h"

void XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(uint32_t pnx_entry, struct XiFileManager *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
;
    switch (pnx_entry)
    {
    case 0x101c47f3u:  goto E_101c47f3;
    default: break;
    }
E_101c47d0:
    XiFileImpl_fn_101bf710(XI_CAST(struct XiFileImpl *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 4u))), arg4, arg5, 0u, arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_eax);
E_101c47f3:
    return;
}
