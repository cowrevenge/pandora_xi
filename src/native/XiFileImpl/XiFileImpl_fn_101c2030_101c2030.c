/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2030 */
#define XI_TYPED
#include "XiFileImpl_fn_101c2030_101c2030.h"
#include "TextInputFiles_GetFileSizeByName_101c1f80.h"

void XiFileImpl_fn_101c2030(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101bf7f0_1 *in0_ecx = ((struct o_101bf7f0_1 *)(*out_ecx));
    struct o_101bf7f0_1 *self = in0_ecx;
    (XI_AT(-16) TextInputFiles_GetFileSizeByName((struct o_101bedd0_0 *)self, param_1, 0x24u, 1u, 0u, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fn_101c2030(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileImpl_fn_101c2030((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
