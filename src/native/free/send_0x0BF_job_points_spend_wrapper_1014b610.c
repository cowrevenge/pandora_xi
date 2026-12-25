/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0BF_job_points_spend_wrapper_1014b610.h"
#include "send_0x0BF_job_points_spend_100e4f60.h"

void send_0x0BF_job_points_spend_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = send_0x0BF_job_points_spend(XI_CAST(unsigned char *, (*out_ecx)), arg1, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1057844cu) = (uint8_t)(0x1eu);
;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
