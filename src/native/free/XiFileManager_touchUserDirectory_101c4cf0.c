/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4cf0 */
#define XI_TYPED
#include "XiFileManager_touchUserDirectory_101c4cf0.h"
#include "XiFileImpl_touchUserDirectory_101c2d90.h"

void XiFileManager_touchUserDirectory(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    struct o_1000d400_0 *in0_ecx = ((struct o_1000d400_0 *)(*out_ecx));
    struct o_1000d400_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_ecx = self->f_4;
        *out_edx = in_edx;
        reg_eax = ((XI_AT(0) XiFileImpl_touchUserDirectory(reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_touchUserDirectory(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_touchUserDirectory((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
