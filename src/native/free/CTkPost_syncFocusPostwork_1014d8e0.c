/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "SendReqPost_work_100f7b70.h"

void CTkPost_syncFocusPostwork(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if ((int32_t)xi_ld32(self + (24)) >= 0)
    {
        eax = xi_ld32(self + (24));
        if ((int32_t)eax < 8)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (SendReqPost_work(1u, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    return;
}
