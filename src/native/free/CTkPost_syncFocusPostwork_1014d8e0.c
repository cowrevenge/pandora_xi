/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "SendReqPost_work_100f7b70.h"

uint32_t CTkPost_syncFocusPostwork(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    if ((int32_t)xi_ld32(self + (24)) >= 0)
    {
        eax = xi_ld32(self + (24));
        if ((int32_t)eax < 8)
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (SendReqPost_work(1u, eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        }
    }
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    return (uint32_t)(eax);
}
