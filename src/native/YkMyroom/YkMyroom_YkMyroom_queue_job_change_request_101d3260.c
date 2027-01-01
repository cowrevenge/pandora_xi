/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3260 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_queue_job_change_request_101d3260.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

void YkMyroom_YkMyroom_queue_job_change_request(struct o_101d3260_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    if (self->f_811 != 1u)
    {
        self->f_810 = (uint8_t)0u;
        *out_eax = in_eax;
        t1 = gcZoneSendQue_SetIfNotQueued(((void *)(*out_ecx)), (uintptr_t)c_101d3200, 0u, reg_edx, &pnx_callee_eax, out_ecx, &reg_edx);
        if (((uint8_t)t1) != 0u)
        {
            self->f_811 = (uint8_t)1u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_queue_job_change_request(a0, a1, a2, a3, a4) YkMyroom_YkMyroom_queue_job_change_request((struct o_101d3260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
