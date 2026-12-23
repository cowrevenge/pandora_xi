/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ResetLoadMes_wrapper_10230280.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10.h"

void KaHelpMes_ResetLoadMes_wrapper(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (100)) == 0u)
    {
        eax = xi_ld32(self + (100));
        if ((XI_GLOBAL(uint8_t, 0x1047fe8fu)) == 1u)
        {
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            KaHelpMes_ResetLoadMes_wrapper_shared_step((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_edx);
            (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u), 1u), 0u);
        }
    }
    return;
}
