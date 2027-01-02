/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4fa0 */
#define XI_TYPED
#include "send_0x0C0_job_points_req_100e4fa0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void send_0x0C0_job_points_req(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (uint32_t)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, 1u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 192u, out_eax, &pnx_callee_ecx, out_edx);
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 3u, (uintptr_t)iVar1, (uintptr_t)4u, (uintptr_t)0u);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0C0_job_points_req(a0, a1, a2, a3) (XI_SP(a0) send_0x0C0_job_points_req((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
