/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "task_wait_10039590.h"
#include "task_wait_inner_step_10039700.h"

uint32_t task_wait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_100395a0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = eax; return task_wait_inner_step(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, in_edx, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
L_100395a0: ;
    return (eax & 0xffffff00u) | 1u;
}
