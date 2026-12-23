/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c1620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

void XiEvent_GetSingleton_wrapper_a_inner_step(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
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
const unsigned char *arg_addr = pnx_sp0 + (4);
    const uint32_t arg = (uint32_t)(int32_t)(int16_t)arg_0x4;

    arg_0x4 = (uint32_t)(arg);

    XiAtelMess_expand_entry_text(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x858u), arg, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
}
