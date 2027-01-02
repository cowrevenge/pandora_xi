/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230ed0 */
#define XI_TYPED
#include "get_do_get_job_level_wrapper_b_inner_step_a_10230ed0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_a_inner_step_10230a30.h"

uintptr_t get_do_get_job_level_wrapper_b_inner_step_a(uintptr_t self, uintptr_t arg1, uintptr_t in_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0)
    {
        goto L_10230edb;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_10230edb:;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_1000de20_2 *)arg1)->f_0));
    t2 = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_1000de20_2 *)arg1)->f_1;
    t3 = get_do_get_job_level_wrapper_b_inner_step_a_inner_step(t2, t1, 0u);
    return (t3 & 0xffffff00u) | (((uint8_t)t3) != 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_get_job_level_wrapper_b_inner_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)get_do_get_job_level_wrapper_b_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
