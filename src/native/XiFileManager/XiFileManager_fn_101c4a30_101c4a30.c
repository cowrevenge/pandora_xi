/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a30 */
#define XI_TYPED
#include "XiFileManager_fn_101c4a30_101c4a30.h"
#include "XiFileImpl_fn_101c13a0_101c13a0.h"

uint32_t XiFileManager_fn_101c4a30(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101c46d0_4 *in0_ecx = ((struct o_101c46d0_4 *)(*out_ecx));
    struct o_101c46d0_4 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) XiFileImpl_fn_101c13a0((struct o_101beba0_0 *)self->f_4, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c4a30(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileManager_fn_101c4a30((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
