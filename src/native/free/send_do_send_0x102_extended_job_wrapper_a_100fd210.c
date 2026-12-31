/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd210 */
#define XI_TYPED
#include "send_do_send_0x102_extended_job_wrapper_a_100fd210.h"
#include "send_do_send_0x102_extended_job_100fd230.h"

void send_do_send_0x102_extended_job_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_eax = (XI_AT(-20) send_do_send_0x102_extended_job(1u, (uint32_t)(*out_edx), (uint32_t)(*out_ecx), (uint32_t)(*out_eax), 0u, param_3, 0u, 0u, 0u, 0u, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_send_0x102_extended_job_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) send_do_send_0x102_extended_job_wrapper_a((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
