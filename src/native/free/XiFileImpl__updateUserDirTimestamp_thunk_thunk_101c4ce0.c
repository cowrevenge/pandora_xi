/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ce0 */
#define XI_TYPED
#include "XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0.h"
#include "TextInputFiles_WriteTimestamp_101c4170.h"

uintptr_t XiFileImpl__updateUserDirTimestamp_thunk_thunk(struct o_1015bc40_v133 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        reg_eax = (XI_AT(0) TextInputFiles_WriteTimestamp((struct o_101c4170_0 *)self->f_4, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_ebx, &reg_ecx, &reg_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__updateUserDirTimestamp_thunk_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) XiFileImpl__updateUserDirTimestamp_thunk_thunk((struct o_1015bc40_v133 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))))
