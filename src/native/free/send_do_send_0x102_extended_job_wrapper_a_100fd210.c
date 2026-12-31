/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd210 */
#define XI_TYPED
#include "send_do_send_0x102_extended_job_wrapper_a_100fd210.h"

/* not converted yet: send_do_send_0x102_extended_job */
#ifdef XI_JUDGE32
#include "send_do_send_0x102_extended_job_100fd230.h"
#ifdef XI_STACK
#define send_do_send_0x102_extended_job(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(send_do_send_0x102_extended_job)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11)))
#else
#define send_do_send_0x102_extended_job(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(send_do_send_0x102_extended_job)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t send_do_send_0x102_extended_job(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define send_do_send_0x102_extended_job(sp, ...) (send_do_send_0x102_extended_job)(__VA_ARGS__)
#endif
void send_do_send_0x102_extended_job_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_eax = ((uint32_t)send_do_send_0x102_extended_job(-20, 1u, (uint32_t)(*out_edx), (uint32_t)(*out_ecx), (uint32_t)(*out_eax), 0u, param_3, 0u, 0u, 0u, 0u, &pnx_callee_ecx));
    return;
}

#undef send_do_send_0x102_extended_job

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_send_0x102_extended_job_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) send_do_send_0x102_extended_job_wrapper_a((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
