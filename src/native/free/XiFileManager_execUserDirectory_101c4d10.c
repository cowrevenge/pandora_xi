/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d10 */
#define XI_TYPED
#include "XiFileManager_execUserDirectory_101c4d10.h"
#include "XiFileImpl_fn_101c2e70_101c2e70.h"

uintptr_t XiFileManager_execUserDirectory(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    struct o_101c4cd0_2 *in0_ecx = ((struct o_101c4cd0_2 *)(*out_ecx));
    struct o_101c4cd0_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return (XI_AT(0) XiFileImpl_fn_101c2e70(0u, (struct o_101c2c80_0 *)self->f_4, reg_ebp, in_edx, reg_esi, (struct o_101c2c80_0 *)reg_ebp, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_execUserDirectory(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiFileManager_execUserDirectory((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
