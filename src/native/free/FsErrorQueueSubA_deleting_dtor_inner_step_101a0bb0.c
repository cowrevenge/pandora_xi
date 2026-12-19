/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueueSubA_deleting_dtor_inner_step_101a0bb0.h"

void FsErrorQueueSubA_deleting_dtor_inner_step(unsigned char *self, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x10337208u));
    if (t1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = t1;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 3u);
        eax = t3;
    }
    if (xi_ld32(self + (28)) != 0u)
    {
        ecx = xi_ld32(self + (28));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    return;
}
