/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_inner_step_a_10230ed0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_a_inner_step_10230a30.h"

uint32_t get_do_get_job_level_wrapper_b_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_10230edb;
    return arg1 & 0xffffff00u;
L_10230edb: ;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    t2 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = get_do_get_job_level_wrapper_b_inner_step_a_inner_step(t2, t1, 0u);
    return (t3 & 0xffffff00u) | (uint8_t)t3 != 0u;
    return 0u;
}
