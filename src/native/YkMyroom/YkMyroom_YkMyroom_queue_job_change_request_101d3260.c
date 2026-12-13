/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_queue_job_change_request_101d3260.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

void YkMyroom_YkMyroom_queue_job_change_request(struct YkMyroom *self, uint32_t in_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    if ((self->field_0x811) != 1u)
    {
        self->field_0x810 = (uint8_t)(0u);
;
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = gcZoneSendQue_SetIfNotQueued(XI_CAST(unsigned char *, 0x101d3200u), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if ((uint8_t)t1 != 0u)
        {
            self->field_0x811 = (uint8_t)(1u);
;
        }
    }
    return;
}
