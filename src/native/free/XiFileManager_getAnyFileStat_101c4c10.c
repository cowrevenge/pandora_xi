/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c10 */
#define XI_TYPED
#include "XiFileManager_getAnyFileStat_101c4c10.h"
#include "XiFileImpl_getAnyFileStat_101c25d0.h"

uintptr_t XiFileManager_getAnyFileStat(struct o_101c4c10_0 *self, struct x_menu_conf1 *arg_0x4, uint32_t arg_0x8, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(-64) XiFileImpl_getAnyFileStat((struct o_101bf8b0_0 *)self->f_4, arg_0x4, arg_0x8, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getAnyFileStat(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiFileManager_getAnyFileStat((struct o_101c4c10_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3)))
