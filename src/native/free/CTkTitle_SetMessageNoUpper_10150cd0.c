/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

void CTkTitle_SetMessageNoUpper(unsigned char *self, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t adjusted_self = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* add ecx, 0xa4 */
    adjusted_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
    /*
     * jmp 0x10221030:
     * tail call to a thiscall target that pops 8 bytes (two stack arguments).
     * Pass the caller's original stack arguments through unchanged.
     */
    KaHelpMes_SetHelpMes(XI_CAST(unsigned char *, adjusted_self), arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg_0x8, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
}
