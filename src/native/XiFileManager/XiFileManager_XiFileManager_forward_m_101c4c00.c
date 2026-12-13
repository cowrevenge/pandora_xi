/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_m_101c4c00.h"
#include "XiFileImpl_XiFileImpl_wait_file_rename_101c2520.h"

uint32_t XiFileManager_XiFileManager_forward_m(struct XiFileManager *self, uint32_t arg0, uint32_t arg1, uint32_t ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t new_self = ((uint32_t)(uintptr_t)self->m_fileImpl);

    /*
     * The original does:
     *     mov ecx, [ecx + 4]
     *     jmp 0x101c2520
     *
     * Therefore the callee must see:
     *     ecx = [self + 4]
     *     esp = the caller's original (uint32_t)(uintptr_t)(pnx_sp0 + (0))
     *     [esp + 4] = arg0
     *     [esp + 8] = arg1
     *
     * cow_thiscall() normally pushes a new return address and stack arguments.
     * To make the callee's entry esp equal to (uint32_t)(uintptr_t)(pnx_sp0 + (0)), place the current esp above
     * the frame that cow_thiscall() is about to push.
     *
     * cow_thiscall() with two stack arguments pushes:
     *     arg1
     *     arg0
     *     return address
     * so it consumes 12 bytes.  Starting at (uint32_t)(uintptr_t)(pnx_sp0 + (12)) makes the callee see esp = (uint32_t)(uintptr_t)(pnx_sp0 + (0)).
     */
    const unsigned char *saved_esp = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(saved_esp) + 12u));

    const uint32_t eax = XiFileImpl_XiFileImpl_wait_file_rename(XI_CAST(struct XiFileImpl *, new_self), arg0, arg1, 0u, 0u, 0u, 0u, &pnx_callee_edx);

    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(saved_esp));
    return eax;
    return eax;
}
