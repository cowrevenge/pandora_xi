/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_inner_step_a_10230ed0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_a_inner_step_10230a30.h"

uint32_t get_do_get_job_level_wrapper_b_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_10230edb;
    return arg1 & 0xffffff00u;
L_10230edb: ;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    t2 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = get_do_get_job_level_wrapper_b_inner_step_a_inner_step(t2, t1, 0u);
    return (t3 & 0xffffff00u) | (uint8_t)t3 != 0u;
    return 0u;
}
