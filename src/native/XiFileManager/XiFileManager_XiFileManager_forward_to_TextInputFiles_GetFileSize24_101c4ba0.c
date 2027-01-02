/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ba0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24_101c4ba0.h"
#include "XiFileImpl_fn_101c2030_101c2030.h"

uintptr_t XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_1000d400_0 *in0_ecx = ((struct o_1000d400_0 *)(*out_ecx));
    struct o_1000d400_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_ecx = self->f_4;
        reg_eax = ((XI_AT(0) XiFileImpl_fn_101c2030(arg_0x4, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
