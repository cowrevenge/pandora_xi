/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c40 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_n_101c4c40.h"
#include "XiFileImpl_XiFileImpl_step_state_machine_101c2700.h"

uintptr_t XiFileManager_XiFileManager_forward_n(struct o_101c4c40_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t reg_edx = in_edx;
    return XiFileImpl_XiFileImpl_step_state_machine((struct o_101c2700_0 *)self->f_4, in_edx, arg_0x4, &reg_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_n(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiFileManager_XiFileManager_forward_n((struct o_101c4c40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4)))
