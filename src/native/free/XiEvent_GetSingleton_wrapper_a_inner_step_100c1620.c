/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c1620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

void XiEvent_GetSingleton_wrapper_a_inner_step(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in_edx = 0u;
    uint32_t t1;

    t1 = (uint32_t)(int16_t)(uint16_t)arg_0x4;
    arg_0x4 = t1;
    { pnx_callee_eax = t1; reg_edx = in_edx; reg_eax = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x858u), arg_0x4, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    return;
}
