/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101815a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_forward_indirect_101815a0.h"
#include "KO_forward_indirect_step_LineCollision_PfPfiii_101693b0_10168ff0.h"

uint32_t KO_forward_indirect(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
return (uint32_t)(uintptr_t)(KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), arg_0xc, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, pnx_esp, arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}
