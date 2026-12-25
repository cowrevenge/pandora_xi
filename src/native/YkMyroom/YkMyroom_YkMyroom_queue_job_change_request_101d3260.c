/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_queue_job_change_request_101d3260.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

void YkMyroom_YkMyroom_queue_job_change_request(struct YkMyroom *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if ((self->field_0x811) != 1u)
    {
        self->field_0x810 = (uint8_t)(0u);
;
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = gcZoneSendQue_SetIfNotQueued(XI_CAST(unsigned char *, (*out_ecx)), 0x101d3200u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
        if ((uint8_t)t1 != 0u)
        {
            self->field_0x811 = (uint8_t)(1u);
;
        }
    }
    return;
}
