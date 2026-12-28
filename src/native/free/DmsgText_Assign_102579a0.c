/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102579a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_Bind_102579d0.h"

uint32_t DmsgText_Assign(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src)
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
uint32_t eax = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (DmsgText_Bind((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), arg2, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
    }
    else
    {
        eax = xi_ld32(self + (4));
        xi_st32(self + (0), (uint32_t)(arg1));
    }
    return (uint32_t)(eax);
}
