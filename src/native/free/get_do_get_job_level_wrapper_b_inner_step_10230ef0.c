/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230ef0 */
#define XI_TYPED
#include "get_do_get_job_level_wrapper_b_inner_step_10230ef0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_inner_step_10230a60.h"

uintptr_t get_do_get_job_level_wrapper_b_inner_step(void *self, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
        goto L_10230efb;
    }
    eax = arg_0x4;
    return (uint32_t)eax & 0xffffff00u;
L_10230efb:;
    t1 = *((uint8_t *)eax);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t1))) << 0);
    if (((uint8_t)t1) != 0u)
    {
        goto L_10230f06;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t1;
    return eax;
L_10230f06:;
    t2 = (uint32_t)arg_0x4;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)self;
        t3 = (get_do_get_job_level_wrapper_b_inner_step_inner_step(t2, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    return (t3 & 0xffffff00u) | (((uint8_t)t3) != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_get_job_level_wrapper_b_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)get_do_get_job_level_wrapper_b_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
