/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_inner_step_10230ef0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_inner_step_10230a60.h"

uint32_t get_do_get_job_level_wrapper_b_inner_step(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_10230efb;
    }
    eax = arg_0x4;
    return eax & 0xffffff00u;
L_10230efb: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(pnx_sp0 + 4u, (uint8_t)t1);
    arg_0x4 = (uint32_t)((uint8_t)t1);
    if ((uint8_t)t1 != 0u) goto L_10230f06;
    eax = (eax & 0xffffff00u) | t1;
    return eax;
L_10230f06: ;
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((get_do_get_job_level_wrapper_b_inner_step_inner_step((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    return (t3 & 0xffffff00u) | (uint8_t)t3 != 0u;
    return eax;
}
