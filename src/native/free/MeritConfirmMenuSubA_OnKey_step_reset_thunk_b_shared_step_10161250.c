/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uint32_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t arg = arg_0x4;
    uint32_t new_self = xi_ld32(self + (24));

    arg = (arg & 0xFFFFu) << 1;
    arg_0x4 = (uint32_t)(arg);

    return XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, new_self), arg, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}
