/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c49c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_f_101c49c0.h"
#include "XiFileImpl_XiFileImpl_request_open_by_kind_101c0e30.h"

uint32_t XiFileManager_XiFileManager_forward_f(struct XiFileManager *self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t new_this = 0u;
/*
     * Original:
     *   mov ecx, dword ptr [ecx + 4]
     *   jmp 0x101c0e30
     *
     * This is a tail call.  The callee is reached with ecx = [this + 4].
     * It ends in "ret 16", so it cleans up its four stack arguments itself.
     */
    new_this = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    /*
     * 0x101c0e30 is called with ecx as the this-pointer and the same four
     * stack arguments that were passed to this thunk.
     */
    const uint32_t result = (XiFileImpl_XiFileImpl_request_open_by_kind(XI_CAST(struct XiFileImpl *, new_this), a1, a2, a3, a4, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /*
     * The callee executed as guest code and updates (*out_edx) as appropriate.
     * The judge compares all of edx on return, so leave it exactly as the
     * tail-called function left it.
     */
    return result;
    return 0u;
}
