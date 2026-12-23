/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "task_wait_10039590.h"
#include "task_wait_inner_step_10039700.h"

uint32_t task_wait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t eax = xi_ld32(self + (8));

    if (eax == 0u)
    {
        /* mov al, 1 after eax was zero */
        return 1u;
    }

    const uint32_t ecx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + eax * 4u + 8u));

    /* Tail jmp to FUN_10039700, which ends in ret 4. */
    return task_wait_inner_step(ecx, XI_CAST(unsigned char *, arg_0x4), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return eax;
}
