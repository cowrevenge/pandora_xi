/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46e0 */
#define XI_TYPED
#include "XiFileManager_fn_101c46e0_101c46e0.h"
#include "XiFileImpl_QueueLoad_101becc0.h"

uint32_t XiFileManager_fn_101c46e0(uint32_t in_eax, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x14, uintptr_t arg_0x18)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101c46d0_4 *in0_ecx = ((struct o_101c46d0_4 *)(*out_ecx));
    struct o_101c46d0_4 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) XiFileImpl_QueueLoad((struct o_101beba0_0 *)self->f_4, arg_0x10, arg_0x14, arg_0x18, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c46e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a1) XiFileManager_fn_101c46e0((a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
